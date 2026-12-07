#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465bff40 FD_SLOTS_class_1466c7160 \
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
struct class_1465bff40_vtbl { FD_SLOTS_class_1465bff40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bff40_vtbl) == 112, "");
#define FD_SLOTS_class_146648060 FD_SLOTS_class_146647b40
struct class_146648060_vtbl { FD_SLOTS_class_146648060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648060_vtbl) == 32, "");
#define FD_FIELDS_class_1465bff40 FD_FIELDS_class_1466c7160
struct class_1465bff40 { union { struct class_1465bff40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bff40 
#ifdef __cplusplus
struct class_1465bff40 * ctor(struct class_146648060 *a2); struct class_1465bff40 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor(); void sub_144276dc0(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bff40) == 1640, "");
#define FD_FIELDS_class_146648060 FD_FIELDS_class_146647b40 \
    uint8_t _pad_0x10[160]; \
    uint32_t f0xb0_32; \
    uint8_t _pad_0xb4[12]; \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[44];
struct class_146648060 { union { struct class_146648060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648060 
#ifdef __cplusplus
struct class_1465bb360 * vf1(); struct class_146648060 * ctor(); struct class_146648060 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648060) == 240, "");

struct class_1465bff40;
struct class_146648060;

extern const uint8_t g_1465bff40[];


#ifdef __cplusplus
}
#endif
