#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140518070.h"

#define FD_SLOTS_class_1463d7530 FD_SLOTS_class_1463d7480 \
    fn_t vf10__purecall; \
    fn_t vf11__purecall;
struct class_1463d7530_vtbl { FD_SLOTS_class_1463d7530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7530_vtbl) == 96, "");
#define FD_FIELDS_class_1463d7530 FD_FIELDS_class_1463d7480
struct class_1463d7530 { union { struct class_1463d7530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7530 
#ifdef __cplusplus
struct class_1463d7530 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7530) == 8, "");

struct class_1463d7530;

extern const uint8_t g_1463d7530[];


#ifdef __cplusplus
}
#endif
