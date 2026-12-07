#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142326140.h"

#define FD_SLOTS_class_1461bf6d0 FD_SLOTS_class_1461bf5e0
struct class_1461bf6d0_vtbl { FD_SLOTS_class_1461bf6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf6d0_vtbl) == 152, "");
#define FD_SLOTS_class_1461bf770 FD_SLOTS_class_1461bf6d0
struct class_1461bf770_vtbl { FD_SLOTS_class_1461bf770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf770_vtbl) == 152, "");
#define FD_FIELDS_class_1461bf6d0 FD_FIELDS_class_1461bf5e0
struct class_1461bf6d0 { union { struct class_1461bf6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bf6d0 
#ifdef __cplusplus
struct class_1461bf6d0 * ctor(); void vf7(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf6d0) == 136, "");
#define FD_FIELDS_class_1461bf770 FD_FIELDS_class_1461bf6d0
struct class_1461bf770 { union { struct class_1461bf770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bf770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf770) == 136, "");

struct class_1461bf770;

extern const uint8_t g_1461bf678[];
extern const uint8_t g_1461bf688[];
extern const uint8_t g_1461bf698[];
extern const uint8_t g_1461bf6a8[];
extern const uint8_t g_1461bf6b8[];
extern const uint8_t g_1461bf770[];

struct class_1461bf770 *sub_142326050(void);
void sub_1423260d0(uint64_t a1, struct class_1461bf770 *a2);

#ifdef __cplusplus
}
#endif
