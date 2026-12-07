#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314eb40_1 s_140242850_1
#define s_14314eb40_32 s_1407c0f30_34

#define FD_SLOTS_class_14671d950 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671d950_vtbl { FD_SLOTS_class_14671d950 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d950_vtbl) == 40, "");
#define FD_FIELDS_class_14671d950 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671d950 { union { struct class_14671d950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d950 
#ifdef __cplusplus
int8_t vf2(struct s_140242850_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d950) == 32, "");

struct class_14671d950;
struct s_140242850_1;


#ifdef __cplusplus
}
#endif
