#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d800 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671d800_vtbl { FD_SLOTS_class_14671d800 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d800_vtbl) == 40, "");
#define FD_FIELDS_class_14671d800 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671d800 { union { struct class_14671d800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d800 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d800) == 24, "");

struct class_14671d800;

extern const uint8_t g_14671d800[];

struct class_14671d800 *sub_144cac7e0(void);

#ifdef __cplusplus
}
#endif
