#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146535f50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146535f50_vtbl { FD_SLOTS_class_146535f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146535f50_vtbl) == 32, "");
#define FD_FIELDS_class_146535f50 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146535f50 { union { struct class_146535f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146535f50 
#ifdef __cplusplus
struct class_146535f50 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146535f50) == 24, "");
#define s_141fdc8b0_32 class_146628a10

struct class_146535f50;


#ifdef __cplusplus
}
#endif
