#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091890.h"

#define FD_SLOTS_class_146488270 FD_SLOTS_class_146484790
struct class_146488270_vtbl { FD_SLOTS_class_146488270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488270_vtbl) == 64, "");
#define FD_FIELDS_class_146488270 FD_FIELDS_class_146484790 \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_146488270 { union { struct class_146488270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488270 
#ifdef __cplusplus
struct class_146488270 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146488270) == 40, "");

struct class_146488270;

extern const uint8_t g_146488270[];

struct class_146488270 *sub_14203f4d0(void);

#ifdef __cplusplus
}
#endif
