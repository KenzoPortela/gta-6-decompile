#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140b0af20.h"

#define FD_SLOTS_class_14669fbc0 FD_SLOTS_class_14669fae0
struct class_14669fbc0_vtbl { FD_SLOTS_class_14669fbc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669fbc0_vtbl) == 88, "");
#define FD_FIELDS_class_14669fbc0 FD_FIELDS_class_14669fae0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[8]; \
    uint32_t f0x2c_32;
struct class_14669fbc0 { union { struct class_14669fbc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669fbc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669fbc0) == 48, "");

extern const uint8_t g_14669fbc0[];

uint64_t sub_1448dd110(void);

#ifdef __cplusplus
}
#endif
