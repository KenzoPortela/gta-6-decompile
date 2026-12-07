#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1423c21f0.h"

#define FD_SLOTS_class_1461ca6e0 FD_SLOTS_class_1461ca620
struct class_1461ca6e0_vtbl { FD_SLOTS_class_1461ca6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca6e0_vtbl) == 64, "");
#define FD_FIELDS_class_1461ca6e0 FD_FIELDS_class_1461ca620 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32;
struct class_1461ca6e0 { union { struct class_1461ca6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca6e0 
#ifdef __cplusplus
struct class_1461ca6e0 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca6e0) == 20, "");

struct class_1461ca6e0;

extern const uint8_t g_1461ca6e0[];


#ifdef __cplusplus
}
#endif
