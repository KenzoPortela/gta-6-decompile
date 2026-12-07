#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"

#define FD_SLOTS_class_146641ee8 FD_SLOTS_class_146641b80
struct class_146641ee8_vtbl { FD_SLOTS_class_146641ee8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641ee8_vtbl) == 16, "");
#define FD_FIELDS_class_146641ee8 FD_FIELDS_class_146641b80 \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[48]; \
    uint64_t f0x5c_64; \
    uint32_t f0x64_32;
struct class_146641ee8 { union { struct class_146641ee8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641ee8 
#ifdef __cplusplus
struct class_146641ee8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641ee8) == 104, "");

struct class_146641ee8;

struct class_146641ee8 *sub_144615140(void);

#ifdef __cplusplus
}
#endif
