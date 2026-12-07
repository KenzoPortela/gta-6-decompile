#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14109ad30_0 s_14003d350_40

#define FD_SLOTS_class_1464ec400 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1464ec400_vtbl { FD_SLOTS_class_1464ec400 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec400_vtbl) == 48, "");
#define FD_FIELDS_class_1464ec400 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1464ec400 { union { struct class_1464ec400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec400 
#ifdef __cplusplus
uint64_t vf4(struct s_14003d350_40 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec400) == 16, "");

struct class_1464ec400;
struct s_14003d350_40;


#ifdef __cplusplus
}
#endif
