#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c252c0_0 s_1409515e0_0
#define s_140c25250_2 s_140014c20_0
#define s_140c253e0_2 s_14005d3e0_34
#define s_140c253e0_32 s_140004ce0_32

struct s_140c24fa0_2 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[304];
    uint8_t f0x194_8;
    uint8_t _pad_0x195[39];
    uint8_t f0x1bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c24fa0_2) == 445, "");
struct s_140c25250_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25250_0) == 28, "");
struct s_140c253e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c253e0_0) == 44, "");
#define s_140c252c0_32 class_14631efb0
#define s_140c253e0_1 class_14631efb0

struct class_14631efb0;
struct s_140c24fa0_2;
struct s_140c25250_0;
struct s_140014c20_0;
struct s_1409515e0_0;
struct s_140c253e0_0;
struct s_14005d3e0_34;

extern const uint8_t g_14631ef80[];
extern const uint8_t g_14631fcfc[];
extern const uint8_t g_1467522ac[];

void *sub_140c25230(void *a1, int32_t a2);
void sub_140c25250(struct s_140c25250_0 *a1, struct class_14631efb0 *a2, struct s_140c25250_2 *a3, uint64_t a4);
uint64_t sub_140c252c0(struct s_140c252c0_0 *a1, struct class_14631efb0 *a2, uint64_t a3, uint32_t a4);
int32_t sub_140c253d0(uint8_t a1);
void sub_140c253e0(struct s_140c253e0_0 *a1, struct class_14631efb0 *a2, struct s_140c253e0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
