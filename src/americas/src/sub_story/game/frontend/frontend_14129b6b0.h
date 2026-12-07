#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_14129b6f0_0 s_1400682f0_33
#define s_14129b730_0 s_140247060_32

#define FD_SLOTS_class_146509620 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2;
struct class_146509620_vtbl { FD_SLOTS_class_146509620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509620_vtbl) == 24, "");
#define FD_FIELDS_class_146509620 FD_FIELDS_class_1466c7160
struct class_146509620 { union { struct class_146509620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509620 
#ifdef __cplusplus
struct class_146509620 * ctor(); struct class_146509620 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509620) == 1640, "");

struct class_146509620;
struct s_1400682f0_33;
struct s_140247060_32;

void sub_14129b6f0(struct s_14129b6f0_0 *a1);
float sub_14129b730(struct s_14129b730_0 *a1);

#ifdef __cplusplus
}
#endif
