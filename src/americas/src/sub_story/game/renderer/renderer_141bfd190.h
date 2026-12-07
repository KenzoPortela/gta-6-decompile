#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"

#define FD_SLOTS_class_146641350 FD_SLOTS_class_1466412a0 \
    fn_t vf3; \
    fn_t vf4;
struct class_146641350_vtbl { FD_SLOTS_class_146641350 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641350_vtbl) == 40, "");
#define FD_FIELDS_class_146641350 FD_FIELDS_class_1466412a0 \
    uint8_t _pad_0x18[24]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[15];
struct class_146641350 { union { struct class_146641350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641350 
#ifdef __cplusplus
struct class_146641350 * ctor(); struct class_146641350 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641350) == 64, "");

struct class_146641350;

extern const uint8_t g_146641350[];


#ifdef __cplusplus
}
#endif
