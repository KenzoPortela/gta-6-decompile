#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed7ea0_0 s_140014c20_0
#define s_144ed7ea0_33 s_140067900_33
#define s_144ed80b0_1 s_140007210_32
#define s_144ed80b0_33 s_140006c10_32
#define s_144ed80b0_34 s_140007210_32

struct s_144ed7ea0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed7ea0_32) == 16, "");
struct s_144ed80b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed80b0_32) == 14, "");
struct s_144ed8260_32 {
    uint8_t _pad_0x0[92568];
    uint64_t f0x16998_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed8260_32) == 92576, "");

struct s_140014c20_0;
struct s_140007210_32;

int32_t sub_144ed7ea0(struct s_144ed7ea0_0 *a1, uint32_t a2);
void sub_144ed80b0(void *a1, struct s_144ed80b0_1 *a2, uint32_t a3);
void *sub_144ed8230(uint32_t a1);
void *sub_144ed8260(uint32_t a1);
uint64_t sub_144ed8290(void);

#ifdef __cplusplus
}
#endif
