#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a93bd0_32 s_140001550_32
#define s_143a93bd0_33 s_140003a10_33
#define s_143a93bd0_34 s_140003fc0_33
#define s_143a93c70_32 s_140001550_32
#define s_143a93c70_33 s_140003a10_33
#define s_143a93c70_34 s_140003fc0_33

#define FD_SLOTS_class_146528510 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146528510_vtbl { FD_SLOTS_class_146528510 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528510_vtbl) == 56, "");
#define FD_FIELDS_class_146528510 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_146528510 { union { struct class_146528510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528510 
#ifdef __cplusplus
int8_t vf2(void *a2); uint64_t vf1(void *a2); uint64_t vf3(void *a2); uint64_t vf4(void *a2); void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528510) == 64, "");

struct class_146528510;

extern const uint8_t g_146528510[];

struct class_146528510 *sub_143a93bd0(void);
void sub_143a93c70(uint64_t a1, struct class_146528510 *a2);

#ifdef __cplusplus
}
#endif
