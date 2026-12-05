#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141218c40_32 s_1407625d0_1
#define s_141218c40_33 s_14001b020_1
#define s_141218ce0_33 s_140006c10_32

struct s_141218ce0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218ce0_32) == 48, "");
struct s_141218d50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4736];
            uint64_t f0x1280_64;
            uint64_t f0x1288_64;
            uint8_t _pad_0x1290[64];
            uint64_t f0x12d0_64;
            uint32_t f0x12d8_32;
            uint8_t _pad_0x12dc[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4827];
            uint32_t f0x12db_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218d50_0) == 4831, "");
#define s_141218c40_0 class_1465ad820

#define s_141218c40_0 class_1465ad820
struct class_1465ad820;
struct s_141218d50_0;

extern uint64_t g_1499fcf58;
extern uint64_t g_1499fcf78;

void sub_141218c40(struct s_141218c40_0 *a1);
void *sub_141218ce0(void);
void sub_141218d50(struct s_141218d50_0 *a1);

#ifdef __cplusplus
}
#endif
