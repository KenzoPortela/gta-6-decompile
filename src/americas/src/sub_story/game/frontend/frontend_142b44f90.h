#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44a00.h"

#define FD_SLOTS_class_146333750 FD_SLOTS_class_1463336b0
struct class_146333750_vtbl { FD_SLOTS_class_146333750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146333750_vtbl) == 24, "");
#define FD_FIELDS_class_146333750 FD_FIELDS_class_1463336b0 \
    uint8_t _pad_0x34[52]; \
    uint64_t f0x68_64; \
    uint64_t f0x70_64;
struct class_146333750 { union { struct class_146333750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146333750 
#ifdef __cplusplus
struct class_146333750 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146333750) == 120, "");

struct class_146333750;

extern const uint8_t g_146333750[];

struct class_146333750 *sub_142b44f90(void);
void sub_142b44fc0(uint64_t a1, struct class_146333750 *a2);

#ifdef __cplusplus
}
#endif
