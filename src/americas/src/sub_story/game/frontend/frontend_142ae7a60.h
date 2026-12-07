#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ae7a60_32 s_140001550_32
#define s_142ae7a60_33 s_140003a10_33
#define s_142ae7a60_34 s_140003fc0_33

#define FD_SLOTS_class_14632c4e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632c4e0_vtbl { FD_SLOTS_class_14632c4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c4e0_vtbl) == 48, "");
#define FD_FIELDS_class_14632c4e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14632c4e0 { union { struct class_14632c4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c4e0) == 16, "");

struct class_14632c4e0;

extern const uint8_t g_14632c4e0[];

struct class_14632c4e0 *sub_142ae7a60(void);

#ifdef __cplusplus
}
#endif
