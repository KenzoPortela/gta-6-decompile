#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140ed04b0.h"

#define FD_SLOTS_class_1463b0810 FD_SLOTS_class_1463b07e0 \
    fn_t vf5__purecall;
struct class_1463b0810_vtbl { FD_SLOTS_class_1463b0810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0810_vtbl) == 48, "");
#define FD_FIELDS_class_1463b0810 FD_FIELDS_class_1463b07e0 \
    uint8_t _pad_0xa[6]; \
    uint32_t f0x10_32;
struct class_1463b0810 { union { struct class_1463b0810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0810 
#ifdef __cplusplus
struct class_1463b0810 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0810) == 20, "");

struct class_1463b08d0;

extern const uint8_t g_1463b08d0[];


#ifdef __cplusplus
}
#endif
