#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619c660 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619c660_vtbl { FD_SLOTS_class_14619c660 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619c660_vtbl) == 72, "");
#define FD_FIELDS_class_14619c660 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14619c660 { union { struct class_14619c660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619c660 
#ifdef __cplusplus
struct class_14619c660 * ctor(); uint64_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619c660) == 16, "");

struct class_14619c660;

extern const uint8_t g_14619c660[];

struct class_14619c660 *sub_1422d2030(void);
void sub_1422d2060(uint64_t a1, struct class_14619c660 *a2);

#ifdef __cplusplus
}
#endif
