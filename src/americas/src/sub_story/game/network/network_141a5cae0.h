#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a5cae0_33 s_14001b020_1

#define FD_SLOTS_class_146535840 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146535840_vtbl { FD_SLOTS_class_146535840 } __attribute__((packed));
_Static_assert(sizeof(struct class_146535840_vtbl) == 32, "");
#define FD_FIELDS_class_146535840 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[20]; \
    uint64_t f0x38_64;
struct class_146535840 { union { struct class_146535840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146535840 
#ifdef __cplusplus
struct class_146535840 * ctor(); struct class_146535840 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146535840) == 64, "");
#define s_141a5cae0_32 class_146628a10

struct class_146535840;

extern const uint8_t g_146535840[];

uint64_t sub_141a5cae0(void *a1, uint64_t a2, uint32_t a3, struct class_146535840 *a4);

#ifdef __cplusplus
}
#endif
