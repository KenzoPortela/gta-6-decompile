#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dee5d0_1 s_140001440_32
#define s_142dee5d0_32 s_140050480_35

#define FD_SLOTS_class_146623050 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146623050_vtbl { FD_SLOTS_class_146623050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146623050_vtbl) == 48, "");
#define FD_FIELDS_class_146623050 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146623050 { union { struct class_146623050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146623050 
#ifdef __cplusplus
int8_t vf3(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146623050) == 24, "");

struct class_146623050;
struct s_140001440_32;


#ifdef __cplusplus
}
#endif
