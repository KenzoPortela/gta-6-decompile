#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fcf500_32 s_14016dc20_32
#define s_140fcf460_0 s_14016dc90_0
#define s_140fcf4a0_0 s_14016dd30_0
#define s_140fcf090_32 s_1400189b0_35
#define s_140fcf090_33 s_1400189b0_35
#define s_140fcf090_35 s_1400189b0_35
#define s_140fcf500_33 s_140072420_39
#define s_140fcf620_32 s_1400189b0_35
#define s_14016dfc0_2 s_1400189b0_35
#define s_14016dfc0_3 s_14016dd30_0
#define s_14016dc90_0 s_140003ab0_36

struct s_140fcf090_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcf090_34) == 32, "");
#define s_140fcf090_0 class_1467236a0

struct class_1467236a0;
struct s_14016dfc0_0;
struct s_1400189b0_35;
struct s_14016dd30_0;
struct s_14016e410_0;
struct s_14016e410_2;
struct s_14016e410_3;
struct s_140003ab0_36;
struct s_14016dd30_0;

extern const uint8_t g_146771a30[];

void sub_140fcf440(struct s_14016dfc0_2 *a1, struct s_14016dfc0_0 *a2, uint32_t a3);
void sub_140fcf460(struct s_140fcf460_0 *a1, void *a2, struct s_14016e410_3 *a3);
void sub_140fcf4a0(struct s_140fcf4a0_0 *a1, struct s_14016dfc0_0 *a2, struct s_14016dfc0_2 *a3, void *a4);
void sub_140fcf4f0(struct s_14016dfc0_0 *a1, struct s_14016dfc0_3 *a2, struct s_14016dfc0_2 *a3);
void sub_140fcf500(void *a1, uint8_t a2, uint32_t a3);
void sub_140fcf620(struct s_14016e410_0 *a1, void *a2, struct s_14016e410_2 *a3, struct s_14016e410_3 *a4, uint64_t a5);
void *sub_140fcf670(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
