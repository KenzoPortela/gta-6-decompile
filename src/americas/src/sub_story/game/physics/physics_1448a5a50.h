#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/ZeroWeight.h"
#define s_1448a5a50_0 s_1401180c0_34

#define FD_SLOTS_class_1467059c0 FD_SLOTS_class_14668b1c0
struct class_1467059c0_vtbl { FD_SLOTS_class_1467059c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467059c0_vtbl) == 56, "");
#define FD_FIELDS_class_1467059c0 FD_FIELDS_class_14668b1c0 \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_1467059c0 { union { struct class_1467059c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467059c0 
#ifdef __cplusplus
struct class_1467059c0 * ctor(void *a2, uint64_t a3); void vf5(struct class_146676680 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467059c0) == 32, "");

struct class_1467059c0;
struct s_1401180c0_34;

void sub_1448a5a50(struct s_1448a5a50_0 *a1, struct class_1467059c0 *a2);

#ifdef __cplusplus
}
#endif
