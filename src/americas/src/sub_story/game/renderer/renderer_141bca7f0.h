#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465bf680 FD_SLOTS_class_1466c7160 \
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
struct class_1465bf680_vtbl { FD_SLOTS_class_1465bf680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf680_vtbl) == 112, "");
#define FD_SLOTS_class_146647950 FD_SLOTS_class_146647b40
struct class_146647950_vtbl { FD_SLOTS_class_146647950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647950_vtbl) == 32, "");
#define FD_FIELDS_class_1465bf680 FD_FIELDS_class_1466c7160
struct class_1465bf680 { union { struct class_1465bf680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf680 
#ifdef __cplusplus
struct class_1465bf680 * ctor(struct class_146647950 *a2); struct class_1465bf680 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf680) == 1640, "");
#define FD_FIELDS_class_146647950 FD_FIELDS_class_146647b40 \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_146647950 { union { struct class_146647950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647950 
#ifdef __cplusplus
struct class_1465bac60 * vf1(); struct class_146647950 * ctor(); struct class_146647950 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647950) == 40, "");

struct class_1465bf680;
struct class_146647950;

extern const uint8_t g_1465bf680[];


#ifdef __cplusplus
}
#endif
