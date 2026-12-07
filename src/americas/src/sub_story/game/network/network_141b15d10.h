#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"

#define FD_SLOTS_class_14658fc90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14658fc90_vtbl { FD_SLOTS_class_14658fc90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658fc90_vtbl) == 32, "");
#define FD_SLOTS_class_14658fcb0 \
    fn_t vf0; \
    fn_t vf1;
struct class_14658fcb0_vtbl { FD_SLOTS_class_14658fcb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658fcb0_vtbl) == 16, "");
#define FD_SLOTS_class_146635e80 FD_SLOTS_class_1466320f8
struct class_146635e80_vtbl { FD_SLOTS_class_146635e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146635e80_vtbl) == 8, "");
#define FD_FIELDS_class_14658fc90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32;
struct class_14658fc90 { union { struct class_14658fc90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658fc90 
#ifdef __cplusplus
uint64_t vf3(uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658fc90) == 20, "");
#define FD_FIELDS_class_14658fcb0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32;
struct class_14658fcb0 { union { struct class_14658fcb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658fcb0 
#ifdef __cplusplus
struct class_146637ea0 * vf1(struct class_146568df0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658fcb0) == 20, "");
#define FD_FIELDS_class_146635e80 FD_FIELDS_class_1466320f8
struct class_146635e80 { union { struct class_146635e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146635e80 
#ifdef __cplusplus
struct class_146635e80 * ctor(); struct class_146635e80 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146635e80) == 1669, "");
struct s_141b15d10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b15d10_0) == 144, "");

struct s_141b15d10_0;

extern const uint8_t g_14658fc90[];
extern const uint8_t g_14658fcb0[];
extern const uint8_t g_14658fcc0[];

void sub_141b15d10(struct s_141b15d10_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
