#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"

#define FD_SLOTS_class_146323dd0 FD_SLOTS_class_146323d10
struct class_146323dd0_vtbl { FD_SLOTS_class_146323dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323dd0_vtbl) == 32, "");
#define FD_FIELDS_class_146323dd0 FD_FIELDS_class_146323d10 \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64;  \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_146323dd0 { union { struct class_146323dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323dd0 
#ifdef __cplusplus
struct class_146323dd0 * ctor(); struct class_146323dd0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323dd0) == 40, "");

struct class_146323dd0;

extern const uint8_t g_146323dd0[];


#ifdef __cplusplus
}
#endif
