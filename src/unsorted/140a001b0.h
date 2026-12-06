#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a001b0_1 s_140001140_32
#define s_140a47eb0_0 s_140a47e90_0

#define FD_SLOTS_class_146393660 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146393660_vtbl { FD_SLOTS_class_146393660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393660_vtbl) == 48, "");
#define FD_FIELDS_class_146393660 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146393660 { union { struct class_146393660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393660 
#ifdef __cplusplus
struct class_146393660 * ctor(); uint64_t vf4(struct s_140001140_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393660) == 16, "");

struct class_146393660;
struct s_140001140_32;
struct s_140a47e90_0;

int8_t sub_140a001f0(void *a1, uint32_t a2, void *a3);
void sub_140a00230(struct s_140a47eb0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
