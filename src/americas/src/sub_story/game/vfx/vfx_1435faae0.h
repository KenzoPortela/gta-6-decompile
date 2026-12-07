#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146472b80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146472b80_vtbl { FD_SLOTS_class_146472b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472b80_vtbl) == 24, "");
#define FD_FIELDS_class_146472b80 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_146472b80 { union { struct class_146472b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472b80 
#ifdef __cplusplus
int8_t vf1(struct s_140001550_33 *a2); struct class_146472b80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472b80) == 16, "");

struct class_146472b80;

extern const uint8_t g_146472b80[];

struct class_146472b80 *sub_1435faae0(void);
void sub_1435fab10(uint64_t a1, struct class_146472b80 *a2);

#ifdef __cplusplus
}
#endif
