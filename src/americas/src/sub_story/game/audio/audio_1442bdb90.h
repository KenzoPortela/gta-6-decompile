#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"

#define FD_SLOTS_class_1465ce898 FD_SLOTS_class_1465ce788
struct class_1465ce898_vtbl { FD_SLOTS_class_1465ce898 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce898_vtbl) == 16, "");
#define FD_FIELDS_class_1465ce898 FD_FIELDS_class_1465ce788 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[140];
struct class_1465ce898 { union { struct class_1465ce898_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce898 
#ifdef __cplusplus
struct class_1465ce898 * ctor(); struct class_1465ce898 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce898) == 168, "");

struct class_1465ce898;

struct class_1465ce898 *sub_1442bdb90(void);

#ifdef __cplusplus
}
#endif
