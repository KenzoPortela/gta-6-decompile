#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142651b90_0 s_140cf0990_0

struct s_142651a40_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint16_t f0x8_16;
            uint32_t f0xa_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint64_t f0x2_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142651a40_0) == 14, "");

struct class_14659e650;
struct s_142651a40_0;
struct s_140cf0990_0;

extern uint64_t g_1468fcc98;
extern uint32_t g_1476d4964;
extern uint32_t g_1476d4968;
extern uint32_t g_1476d4974;
extern uint32_t g_1476d4978;

struct s_142651a40_0 *sub_142651a00(void);
void sub_142651a30(uint64_t a1, struct s_142651a40_0 *a2);
struct s_142651a40_0 *sub_142651a40(struct s_142651a40_0 *a1);
void *sub_142651af0(void *a1, uint128_t a2, uint128_t a3);
struct class_14659e650 *sub_142651b40(void);
struct s_142651b90_0 *sub_142651b50(void);
void sub_142651b80(uint64_t a1, struct s_142651b90_0 *a2);
struct s_142651b90_0 *sub_142651b90(struct s_142651b90_0 *a1);
void *sub_142651c10(void *a1);

#ifdef __cplusplus
}
#endif
