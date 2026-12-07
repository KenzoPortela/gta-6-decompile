#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146506420 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2;
struct class_146506420_vtbl { FD_SLOTS_class_146506420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146506420_vtbl) == 24, "");
#define FD_FIELDS_class_146506420 FD_FIELDS_class_1466c7160
struct class_146506420 { union { struct class_146506420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146506420 
#ifdef __cplusplus
float vf1(); struct class_146506420 * ctor(); struct class_146506420 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146506420) == 1640, "");
struct s_14129b560_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b560_32) == 112, "");

struct class_146506420;


#ifdef __cplusplus
}
#endif
