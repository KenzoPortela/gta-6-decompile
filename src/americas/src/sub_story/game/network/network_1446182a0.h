#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"

#define FD_SLOTS_class_146641440 FD_SLOTS_class_146641410
struct class_146641440_vtbl { FD_SLOTS_class_146641440 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641440_vtbl) == 40, "");
#define FD_FIELDS_class_146641440 FD_FIELDS_class_146641410 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_146641440 { union { struct class_146641440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641440 
#ifdef __cplusplus
struct class_146641440 * ctor(); struct class_146641440 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641440) == 40, "");

struct class_146641440;

struct class_146641440 *sub_1446182a0(void);

#ifdef __cplusplus
}
#endif
