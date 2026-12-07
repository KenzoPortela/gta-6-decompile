#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"

#define FD_SLOTS_class_1465d8168 FD_SLOTS_class_1465ce788
struct class_1465d8168_vtbl { FD_SLOTS_class_1465d8168 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8168_vtbl) == 16, "");
#define FD_FIELDS_class_1465d8168 FD_FIELDS_class_1465ce788 \
    uint8_t _pad_0x18[136];
struct class_1465d8168 { union { struct class_1465d8168_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d8168 
#ifdef __cplusplus
struct class_1465d8168 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8168) == 160, "");

struct class_1465d8168;

extern const uint8_t g_1465d8168[];

struct class_1465d8168 *sub_1442bdbd0(void);

#ifdef __cplusplus
}
#endif
