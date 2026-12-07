#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_141534680.h"

#define FD_SLOTS_class_146636e10 FD_SLOTS_class_146639ac0
struct class_146636e10_vtbl { FD_SLOTS_class_146636e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146636e10_vtbl) == 8, "");
#define FD_SLOTS_class_14663bd40 FD_SLOTS_class_14663bcf0
struct class_14663bd40_vtbl { FD_SLOTS_class_14663bd40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663bd40_vtbl) == 24, "");
#define FD_FIELDS_class_146636e10 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;
struct class_146636e10 { union { struct class_146636e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146636e10 
#ifdef __cplusplus
struct class_146636e10 * ctor(struct class_146568df0 *a2, struct s_140045f20_0 *a3); struct class_146636e10 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146636e10) == 64, "");
#define FD_FIELDS_class_14663bd40 FD_FIELDS_class_14663bcf0 \
    uint64_t f0x18_64;  \
    uint8_t f0x20_8; \
    uint8_t f0x21_8; \
    uint8_t _pad_0x22[38]; \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;
struct class_14663bd40 { union { struct class_14663bd40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663bd40 
#ifdef __cplusplus
struct class_14663bd40 * ctor(); struct class_14663bd40 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663bd40) == 88, "");

struct class_146636e10;

extern const uint8_t g_146636e10[];


#ifdef __cplusplus
}
#endif
