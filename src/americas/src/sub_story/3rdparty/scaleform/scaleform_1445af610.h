#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146638ef0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146638ef0_vtbl { FD_SLOTS_class_146638ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638ef0_vtbl) == 80, "");
#define FD_FIELDS_class_146638ef0 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint16_t f0x10_16;
struct class_146638ef0 { union { struct class_146638ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638ef0 
#ifdef __cplusplus
int32_t vf8(struct s_1407d6e00_0 *a2); void vf1(struct class_14663d2d0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638ef0) == 18, "");

struct class_146638ef0;
#define s_1402be610_1 class_14663d2d0
struct class_14663d2d0;


#ifdef __cplusplus
}
#endif
