#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146534620 \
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
struct class_146534620_vtbl { FD_SLOTS_class_146534620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534620_vtbl) == 80, "");
#define FD_FIELDS_class_146534620 \
    uint8_t _pad_0x8[8];
struct class_146534620 { union { struct class_146534620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534620 
#ifdef __cplusplus
int8_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534620) == 16, "");
struct s_1406d7240_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1504];
    uint32_t f0x680_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7240_32) == 1668, "");

struct class_146534620;


#ifdef __cplusplus
}
#endif
