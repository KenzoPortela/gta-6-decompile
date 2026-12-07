#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1416a5980.h"

#define FD_SLOTS_class_146323ef0 FD_SLOTS_class_146323eb0
struct class_146323ef0_vtbl { FD_SLOTS_class_146323ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323ef0_vtbl) == 56, "");
#define FD_FIELDS_class_146323ef0 FD_FIELDS_class_146323eb0 \
    uint8_t _pad_0x30[16]; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[8];
struct class_146323ef0 { union { struct class_146323ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323ef0 
#ifdef __cplusplus
struct class_146323ef0 * ctor(); struct class_146323ef0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323ef0) == 80, "");

struct class_146323ef0;

extern const uint8_t g_146323ef0[];


#ifdef __cplusplus
}
#endif
