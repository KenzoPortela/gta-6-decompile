#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_140f13030_32 s_1403573d0_32
#define s_140f13030_33 s_140316980_32

#define FD_SLOTS_class_1465be6c0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465be6c0_vtbl { FD_SLOTS_class_1465be6c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be6c0_vtbl) == 112, "");
#define FD_FIELDS_class_1465be6c0 FD_FIELDS_class_1466c7160
struct class_1465be6c0 { union { struct class_1465be6c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be6c0 
#ifdef __cplusplus
struct class_1465be6c0 * ctor(struct class_146646ea0 *a2); struct class_1465be6c0 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be6c0) == 1640, "");
#define s_140f13030_0 class_1465be6c0

struct class_1465be6c0;

void sub_140f13030(struct class_1465be6c0 *a1);

#ifdef __cplusplus
}
#endif
