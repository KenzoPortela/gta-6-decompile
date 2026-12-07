#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

#define FD_SLOTS_class_146635e50 FD_SLOTS_class_146639ac0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146635e50_vtbl { FD_SLOTS_class_146635e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146635e50_vtbl) == 48, "");
#define FD_SLOTS_class_146636e08 FD_SLOTS_class_146639ac0
struct class_146636e08_vtbl { FD_SLOTS_class_146636e08 } __attribute__((packed));
_Static_assert(sizeof(struct class_146636e08_vtbl) == 8, "");
#define FD_SLOTS_class_146637e50 FD_SLOTS_class_146639ac0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146637e50_vtbl { FD_SLOTS_class_146637e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146637e50_vtbl) == 80, "");
#define FD_FIELDS_class_146635e50 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_146635e50 { union { struct class_146635e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146635e50 
#ifdef __cplusplus
struct class_146635e50 * ctor(struct class_146568df0 *a2); struct class_146635e50 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_1445cc020_1 *a2, struct s_140343780_0 *a3); uint64_t vf3(uint64_t a2, struct s_140343780_0 *a3); void * vf4(struct s_140435860_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146635e50) == 32, "");
#define FD_FIELDS_class_146636e08 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    union { uint64_t f0x10_64; struct class_146636e20 *f0x10_p; }; \
    uint64_t f0x18_64;  \
    uint8_t f0x20_8;
struct class_146636e08 { union { struct class_146636e08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146636e08 
#ifdef __cplusplus
struct class_146636e08 * ctor(uint8_t a2); struct class_146636e08 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146636e08) == 33, "");
#define FD_FIELDS_class_146637e50 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[8]; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[8]; \
    uint64_t f0x38_64;
struct class_146637e50 { union { struct class_146637e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146637e50 
#ifdef __cplusplus
int8_t vf6(); struct class_146637e50 * ctor(); struct class_146637e50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146637e50) == 64, "");
#define s_141dc3220_1 class_146636e08

struct class_146636518;
struct class_146636e08;

extern const uint8_t g_146636518[];
extern const uint8_t g_146636520[];
extern const uint8_t g_146636548[];


#ifdef __cplusplus
}
#endif
