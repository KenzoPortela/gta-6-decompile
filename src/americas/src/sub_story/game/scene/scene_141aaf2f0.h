#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c410 FD_SLOTS_class_14655c360
struct class_14655c410_vtbl { FD_SLOTS_class_14655c410 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c410_vtbl) == 16, "");
#define FD_FIELDS_class_14655c410 FD_FIELDS_class_14655c360 \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[24]; \
    uint64_t f0x40_64; \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[3]; \
    uint64_t f0x4c_64; \
    uint16_t f0x54_16; \
    uint8_t f0x56_8; \
    uint8_t _pad_0x57[105];
struct class_14655c410 { union { struct class_14655c410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c410 
#ifdef __cplusplus
struct class_14655c410 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c410) == 192, "");

struct class_14655c410;

extern const uint8_t g_14655c410[];

struct class_14655c410 *sub_141aaf2f0(void);

#ifdef __cplusplus
}
#endif
