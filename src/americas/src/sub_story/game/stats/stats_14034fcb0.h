#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"

#define FD_SLOTS_class_14668a940 FD_SLOTS_class_14668a620 \
    fn_t vf19; \
    fn_t vf20;
struct class_14668a940_vtbl { FD_SLOTS_class_14668a940 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668a940_vtbl) == 168, "");
#define FD_FIELDS_class_14668a940 FD_FIELDS_class_14668a620 \
    uint8_t _pad_0x55[91]; \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32; \
    uint32_t f0xb8_32; \
    uint32_t f0xbc_32; \
    uint8_t _pad_0xc0[16]; \
    uint8_t f0xd0_8; \
    uint8_t _pad_0xd1[15];
struct class_14668a940 { union { struct class_14668a940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668a940 
#ifdef __cplusplus
float vf7(); struct class_14668a940 * ctor(struct s_1410d9120_1 *a2, void *a3); uint64_t vf6(); void sub_14489bed0(struct s_140005a50_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668a940) == 224, "");

struct class_14668a940;


#ifdef __cplusplus
}
#endif
