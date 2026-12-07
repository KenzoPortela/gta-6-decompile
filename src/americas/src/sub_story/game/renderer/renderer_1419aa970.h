#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/control/control_140bbc4d0.h"

#define FD_SLOTS_class_1465ba9c0 FD_SLOTS_class_1465bf450
struct class_1465ba9c0_vtbl { FD_SLOTS_class_1465ba9c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba9c0_vtbl) == 112, "");
#define FD_SLOTS_class_146647800 FD_SLOTS_class_146647b40
struct class_146647800_vtbl { FD_SLOTS_class_146647800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647800_vtbl) == 32, "");
#define FD_FIELDS_class_1465ba9c0 FD_FIELDS_class_1465bf450
struct class_1465ba9c0 { union { struct class_1465ba9c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ba9c0 
#ifdef __cplusplus
struct class_1465ba9c0 * ctor(struct class_146647800 *a2); struct class_1465ba9c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba9c0) == 1640, "");
#define FD_FIELDS_class_146647800 FD_FIELDS_class_146647b40 \
    uint8_t _pad_0x10[8]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[76]; \
    union { uint32_t f0x68_32; float f0x68_f32; }; \
    uint8_t _pad_0x6c[4];
struct class_146647800 { union { struct class_146647800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647800 
#ifdef __cplusplus
struct class_1465ba9c0 * vf1(); struct class_146647800 * ctor(); struct class_146647800 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647800) == 112, "");
#define s_1419aaaa0_0 class_1465b66a0
#define s_1419aa970_32 class_146628a10

struct class_1465b66a0;
struct class_1465ba9c0;
struct class_1465bf450;
struct class_146647800;
#define s_1419aaaa0_0 class_1465b66a0
struct class_1465b66a0;

extern const uint8_t g_1465b66a0[];
extern const uint8_t g_1465ba9c0[];
extern const uint8_t g_1465bf450[];

void sub_1419aaaa0(struct s_1419aaaa0_0 *a1);

#ifdef __cplusplus
}
#endif
