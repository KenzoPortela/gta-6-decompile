#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d1930 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d1930_vtbl { FD_SLOTS_class_1463d1930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1930_vtbl) == 24, "");
#define FD_FIELDS_class_1463d1930 \
    uint8_t _pad_0x8[72]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[12];
struct class_1463d1930 { union { struct class_1463d1930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d1930 
#ifdef __cplusplus
void * vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1930) == 96, "");

struct class_1463d1930;

extern const uint8_t g_1463d1930[];

struct class_1463d1930 *sub_143176d70(void);
void sub_143176da0(uint64_t a1, struct class_1463d1930 *a2);

#ifdef __cplusplus
}
#endif
