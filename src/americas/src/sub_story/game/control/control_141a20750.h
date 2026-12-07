#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#define s_141a20750_1 s_14123ed60_39

#define FD_SLOTS_class_14631d3b0 FD_SLOTS_class_14631d270
struct class_14631d3b0_vtbl { FD_SLOTS_class_14631d3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631d3b0_vtbl) == 160, "");
#define FD_FIELDS_class_14631d3b0 FD_FIELDS_class_14631d270 \
    uint64_t f0x260_64;  \
    uint8_t _pad_0x268[8];
struct class_14631d3b0 { union { struct class_14631d3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631d3b0 
#ifdef __cplusplus
int32_t vf10(); int32_t vf11(); int32_t vf7(); int8_t vf13(uint64_t a2, struct s_14123ed60_39 *a3); int8_t vf16(void *a2); int8_t vf17(); struct class_14631d3b0 * ctor(); struct class_14631d3b0 * deleting_dtor(uint32_t a2); uint64_t vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631d3b0) == 624, "");

struct class_14631d450;
struct s_14123ed60_39;


#ifdef __cplusplus
}
#endif
