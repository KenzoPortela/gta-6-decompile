#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141134fb0_1 s_140001440_32
#define s_141134fc0_32 s_140026830_32

#define FD_SLOTS_class_14651fcf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14651fcf0_vtbl { FD_SLOTS_class_14651fcf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fcf0_vtbl) == 24, "");
#define FD_FIELDS_class_14651fcf0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14651fcf0 { union { struct class_14651fcf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fcf0 
#ifdef __cplusplus
uint64_t vf1(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651fcf0) == 16, "");

struct class_14651fcf0;
struct s_140001440_32;

uint64_t sub_141134fc0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
