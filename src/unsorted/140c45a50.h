#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c45a50_0 s_1400016d0_33
#define s_140c460e0_0 s_1400016d0_33
#define s_140c45e50_32 s_1400095a0_32
#define s_140c45eb0_32 s_14002e3c0_35
#define s_140c460e0_32 s_14006d3e0_33
#define s_140c460e0_33 s_14000b0e0_35
#define s_140c460e0_34 s_1400065c0_32
#define s_140c460e0_35 s_1402af490_32

struct s_140c45a50_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45a50_32) == 32, "");
struct s_140c45a50_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[460];
    uint8_t f0x1e4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45a50_33) == 485, "");
struct s_140c45dd0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45dd0_32) == 24, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_148002768;
extern uint8_t g_14a4b9930[];
extern uint32_t g_14a4b9938;

uint64_t sub_140c45a50(struct s_140c45a50_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4);
void *sub_140c45dd0(void *a1);
void sub_140c45e50(uint64_t a1, uint8_t a2, void *a3);
int32_t sub_140c45eb0(uint64_t a1, uint8_t a2);
void sub_140c45ef0(void *a1, uint128_t a2, void *a3, void *a4, uint64_t a5);
int8_t sub_140c460e0(struct s_140c460e0_0 *a1);

#ifdef __cplusplus
}
#endif
