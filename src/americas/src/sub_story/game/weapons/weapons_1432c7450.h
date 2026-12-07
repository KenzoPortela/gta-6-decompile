#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e9a60 FD_SLOTS_class_1463e61b0
struct class_1463e9a60_vtbl { FD_SLOTS_class_1463e9a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9a60_vtbl) == 88, "");
#define FD_FIELDS_class_1463e9a60 FD_FIELDS_class_1463e61b0 \
    uint8_t _pad_0x20[16];
struct class_1463e9a60 { union { struct class_1463e9a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9a60 
#ifdef __cplusplus
struct class_1463e9a60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9a60) == 48, "");

struct class_1463e9a60;

extern const uint8_t g_1463e9a60[];

struct class_1463e9a60 *sub_1432c7450(void);

#ifdef __cplusplus
}
#endif
