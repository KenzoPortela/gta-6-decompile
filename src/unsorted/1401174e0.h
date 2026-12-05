#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140117510_16 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140117510_16) == 20, "");
struct s_140117550_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140117550_0) == 32, "");

struct s_140117510_16;
struct s_140117550_0;

extern uint8_t g_149df7ae8[];

uint64_t sub_1401174e0(uint16_t a1);
uint64_t sub_140117500(uint8_t a1);
int32_t sub_140117505(void);
struct s_140117510_16 *sub_140117510(struct s_140117550_0 *a1);
void *sub_140117550(struct s_140117550_0 *a1);

#ifdef __cplusplus
}
#endif
