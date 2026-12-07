#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"

#define FD_SLOTS_class_1466683b0 FD_SLOTS_class_1463fa7c0
struct class_1466683b0_vtbl { FD_SLOTS_class_1466683b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466683b0_vtbl) == 1056, "");
#define FD_FIELDS_class_1466683b0 FD_FIELDS_class_1463fa7c0
struct class_1466683b0 { union { struct class_1466683b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466683b0 
#ifdef __cplusplus
int32_t vf27(uint64_t a2, uint64_t a3, uint64_t a4); int32_t vf29(); struct class_1466683b0 * ctor(); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466683b0) == 2936, "");
#define s_144712920_32 class_146628a10

struct class_1466683b0;

extern const uint8_t g_1466683b0[];

struct class_1466683b0 *class_1466683b0__vf4(void);

#ifdef __cplusplus
}
#endif
