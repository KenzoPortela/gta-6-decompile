#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"

#define FD_SLOTS_class_146719fc0 FD_SLOTS_class_146641b80
struct class_146719fc0_vtbl { FD_SLOTS_class_146719fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719fc0_vtbl) == 16, "");
#define FD_FIELDS_class_146719fc0 FD_FIELDS_class_146641b80 \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[8]; \
    uint32_t f0x38_32; \
    uint64_t f0x3c_64; \
    uint8_t _pad_0x44[4];
struct class_146719fc0 { union { struct class_146719fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719fc0 
#ifdef __cplusplus
struct class_146719fc0 * ctor(); struct class_146719fc0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719fc0) == 72, "");

struct class_146719fc0;

struct class_146719fc0 *sub_144ca1eb0(void);

#ifdef __cplusplus
}
#endif
