#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"

#define FD_SLOTS_class_146641ec8 FD_SLOTS_class_146641b80
struct class_146641ec8_vtbl { FD_SLOTS_class_146641ec8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641ec8_vtbl) == 16, "");
#define FD_FIELDS_class_146641ec8 FD_FIELDS_class_146641b80 \
    uint8_t _pad_0x24[32]; \
    uint64_t f0x44_64; \
    uint32_t f0x4c_32; \
    uint8_t _pad_0x50[16]; \
    uint32_t f0x60_32; \
    uint64_t f0x64_64; \
    uint32_t f0x6c_32; \
    uint8_t _pad_0x70[16]; \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[44];
struct class_146641ec8 { union { struct class_146641ec8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641ec8 
#ifdef __cplusplus
struct class_146641ec8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641ec8) == 176, "");

struct class_146641ec8;

struct class_146641ec8 *sub_1446151b0(void);

#ifdef __cplusplus
}
#endif
