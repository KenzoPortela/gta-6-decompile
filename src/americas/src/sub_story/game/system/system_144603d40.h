#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"

#define FD_SLOTS_class_146648310 FD_SLOTS_class_146645dc0
struct class_146648310_vtbl { FD_SLOTS_class_146648310 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648310_vtbl) == 24, "");
#define FD_FIELDS_class_146648310 FD_FIELDS_class_146645dc0 \
    uint8_t _pad_0x14[4];
struct class_146648310 { union { struct class_146648310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648310 
#ifdef __cplusplus
struct class_1465b8480 * vf1(); struct class_146648310 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648310) == 24, "");

struct class_146648310;

extern const uint8_t g_146648310[];

struct class_146648310 *sub_144603d40(void);

#ifdef __cplusplus
}
#endif
