#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203cab0_2 s_1402018a0_1

#define FD_SLOTS_class_146483850 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146483850_vtbl { FD_SLOTS_class_146483850 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483850_vtbl) == 24, "");
#define FD_FIELDS_class_146483850 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146483850 { union { struct class_146483850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483850 
#ifdef __cplusplus
void vf1(uint64_t a2, struct s_1402018a0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483850) == 16, "");

struct class_146483850;
struct s_1402018a0_1;


#ifdef __cplusplus
}
#endif
