#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"

#define FD_SLOTS_class_1461ca200 FD_SLOTS_class_1461ca140
struct class_1461ca200_vtbl { FD_SLOTS_class_1461ca200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca200_vtbl) == 64, "");
#define FD_FIELDS_class_1461ca200 FD_FIELDS_class_1461ca140 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[28]; \
    uint8_t f0x34_8;
struct class_1461ca200 { union { struct class_1461ca200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca200 
#ifdef __cplusplus
int8_t vf0(void *a2); struct class_1461ca200 * ctor(void *a2, void *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca200) == 53, "");

void sub_14235a510(uint32_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
