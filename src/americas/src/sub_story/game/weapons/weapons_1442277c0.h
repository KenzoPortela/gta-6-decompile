#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b9890.h"
#define s_144227870_32 s_1400016d0_33
#define s_1442277f0_32 s_140567160_44
#define s_144227870_33 s_140e9efc0_35

#define FD_SLOTS_class_1465b8170 FD_SLOTS_class_1465bd6b0
struct class_1465b8170_vtbl { FD_SLOTS_class_1465b8170 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8170_vtbl) == 112, "");
#define FD_FIELDS_class_1465b8170 FD_FIELDS_class_1465bd6b0 \
    uint8_t _pad_0x2a[14];
struct class_1465b8170 { union { struct class_1465b8170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8170 
#ifdef __cplusplus
struct class_1465b8170 * ctor(struct class_146645a50 *a2); struct class_1465b8170 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8170) == 56, "");

struct class_1465b8170;
struct class_1465bd6b0;

extern const uint8_t g_1465bd6b0[];


#ifdef __cplusplus
}
#endif
