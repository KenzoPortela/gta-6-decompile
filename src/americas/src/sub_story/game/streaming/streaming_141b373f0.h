#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b37440_32 s_1404332f0_32
#define s_141b37440_1 s_140001830_35

#define FD_SLOTS_class_146597c60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146597c60_vtbl { FD_SLOTS_class_146597c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597c60_vtbl) == 32, "");
#define FD_FIELDS_class_146597c60 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;
struct class_146597c60 { union { struct class_146597c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146597c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597c60) == 32, "");
struct s_141b373f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b373f0_32) == 52, "");
#define s_141b37440_0 class_146631be0

struct class_14658db60;
struct class_146597c60;
#define s_141b37440_0 class_146631be0
struct class_146631be0;
struct s_140001830_35;

extern const uint8_t g_14658dc80[];
extern const uint8_t g_146597c60[];

void sub_141b373f0(struct class_14658db60 *a1);
struct class_146597c60 *sub_141b37440(struct s_141b37440_0 *a1, struct s_141b37440_1 *a2);

#ifdef __cplusplus
}
#endif
