#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"

#define FD_SLOTS_class_146641930 FD_SLOTS_class_1466412a0
struct class_146641930_vtbl { FD_SLOTS_class_146641930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641930_vtbl) == 24, "");
#define FD_FIELDS_class_146641930 FD_FIELDS_class_1466412a0 \
    uint8_t _pad_0x18[24];
struct class_146641930 { union { struct class_146641930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641930 
#ifdef __cplusplus
struct class_146641930 * ctor(); struct class_146641930 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641930) == 48, "");

struct class_146641930;

struct class_146641930 *sub_144616e00(void);

#ifdef __cplusplus
}
#endif
