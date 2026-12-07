#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_144618120.h"

#define FD_SLOTS_class_146648bf8 FD_SLOTS_class_1466414d0
struct class_146648bf8_vtbl { FD_SLOTS_class_146648bf8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648bf8_vtbl) == 16, "");
#define FD_FIELDS_class_146648bf8 FD_FIELDS_class_1466414d0 \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[48]; \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[8];
struct class_146648bf8 { union { struct class_146648bf8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648bf8 
#ifdef __cplusplus
struct class_146648bf8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648bf8) == 112, "");

struct class_146648bf8;

extern const uint8_t g_146648bf8[];

struct class_146648bf8 *sub_144618160(void);

#ifdef __cplusplus
}
#endif
