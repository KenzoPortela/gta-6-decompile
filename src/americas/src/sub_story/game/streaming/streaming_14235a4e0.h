#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"

#define FD_SLOTS_class_1461ca1c0 FD_SLOTS_class_1461ca140
struct class_1461ca1c0_vtbl { FD_SLOTS_class_1461ca1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca1c0_vtbl) == 64, "");
#define FD_FIELDS_class_1461ca1c0 FD_FIELDS_class_1461ca140 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t f0x11_8;
struct class_1461ca1c0 { union { struct class_1461ca1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca1c0 
#ifdef __cplusplus
int8_t vf0(void *a2); struct class_1461ca1c0 * ctor(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca1c0) == 18, "");

void sub_14235a4e0(uint8_t a1);

#ifdef __cplusplus
}
#endif
