#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14011f500.h"

#define FD_SLOTS_class_14669e410 FD_SLOTS_class_14669e6d0
struct class_14669e410_vtbl { FD_SLOTS_class_14669e410 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669e410_vtbl) == 696, "");
#define FD_FIELDS_class_14669e410 FD_FIELDS_class_14669e6d0 \
    uint64_t f0x38_64;
struct class_14669e410 { union { struct class_14669e410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669e410 
#ifdef __cplusplus
struct class_14669e410 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669e410) == 64, "");

struct class_14669e410;

extern const uint8_t g_14669e410[];

struct class_14669e410 *sub_144951430(void);
void sub_144951470(uint64_t a1, struct class_14669e410 *a2);

#ifdef __cplusplus
}
#endif
