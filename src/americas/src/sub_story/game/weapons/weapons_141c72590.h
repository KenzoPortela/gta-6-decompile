#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_141d40070.h"

#define FD_SLOTS_class_1465be570 FD_SLOTS_class_1466c7160 \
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
struct class_1465be570_vtbl { FD_SLOTS_class_1465be570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be570_vtbl) == 112, "");
#define FD_SLOTS_class_14664ffd0 FD_SLOTS_class_146647100
struct class_14664ffd0_vtbl { FD_SLOTS_class_14664ffd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664ffd0_vtbl) == 32, "");
#define FD_FIELDS_class_1465be570 FD_FIELDS_class_1466c7160
struct class_1465be570 { union { struct class_1465be570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be570 
#ifdef __cplusplus
struct class_1465be570 * ctor(struct class_14664ffd0 *a2); struct class_1465be570 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be570) == 1640, "");
#define FD_FIELDS_class_14664ffd0 FD_FIELDS_class_146647100 \
    uint8_t _pad_0x14c[4];
struct class_14664ffd0 { union { struct class_14664ffd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664ffd0 
#ifdef __cplusplus
struct class_1465b98a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14664ffd0) == 336, "");

struct class_1465be570;
struct class_14664ffd0;

extern const uint8_t g_1465be570[];


#ifdef __cplusplus
}
#endif
