#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_1445ff1b0.h"

#define FD_SLOTS_class_1465bfb50 FD_SLOTS_class_1466c7160 \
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
struct class_1465bfb50_vtbl { FD_SLOTS_class_1465bfb50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bfb50_vtbl) == 112, "");
#define FD_SLOTS_class_146650150 FD_SLOTS_class_146647d20
struct class_146650150_vtbl { FD_SLOTS_class_146650150 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650150_vtbl) == 32, "");
#define FD_FIELDS_class_1465bfb50 FD_FIELDS_class_1466c7160
struct class_1465bfb50 { union { struct class_1465bfb50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bfb50 
#ifdef __cplusplus
struct class_1465bfb50 * ctor(struct class_146650150 *a2); struct class_1465bfb50 * deleting_dtor(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bfb50) == 1640, "");
#define FD_FIELDS_class_146650150 FD_FIELDS_class_146647d20
struct class_146650150 { union { struct class_146650150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650150 
#ifdef __cplusplus
struct class_1465c0890 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146650150) == 64, "");

struct class_1465bfb50;
struct class_146650150;

extern const uint8_t g_1465bfb50[];


#ifdef __cplusplus
}
#endif
