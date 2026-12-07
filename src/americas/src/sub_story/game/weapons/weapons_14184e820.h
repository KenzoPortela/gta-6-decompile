#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465be2d0 FD_SLOTS_class_1466c7160 \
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
struct class_1465be2d0_vtbl { FD_SLOTS_class_1465be2d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be2d0_vtbl) == 112, "");
#define FD_SLOTS_class_146647ba0 FD_SLOTS_class_146647b40
struct class_146647ba0_vtbl { FD_SLOTS_class_146647ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647ba0_vtbl) == 32, "");
#define FD_FIELDS_class_1465be2d0 FD_FIELDS_class_1466c7160
struct class_1465be2d0 { union { struct class_1465be2d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be2d0 
#ifdef __cplusplus
struct class_1465be2d0 * ctor(struct class_146647ba0 *a2); struct class_1465be2d0 * deleting_dtor_2(uint32_t a2); void deleting_dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be2d0) == 1640, "");
#define FD_FIELDS_class_146647ba0 FD_FIELDS_class_146647b40 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3]; \
    uint32_t f0x28_32; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[3]; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[3]; \
    uint32_t f0x3f_32;
struct class_146647ba0 {
    union {
        struct __attribute__((packed)) { union { struct class_146647ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647ba0 };
        struct __attribute__((packed)) { uint8_t _beyond_size[64];
            union {
                struct __attribute__((packed)) {
                    uint8_t f0x40_8;
                    uint8_t _xpad_0x41[7];
                };
                struct __attribute__((packed)) {
                    uint32_t f0x40_32;
                };
                struct __attribute__((packed)) {
                    uint64_t f0x40_64;
                };
            };
        };
    };
#ifdef __cplusplus
struct class_1465b9540 * vf1(); struct class_146647ba0 * class_146647f00__deleting_dtor(uint32_t a2); struct class_146647ba0 * ctor(); struct class_146647ba0 * deleting_dtor(uint32_t a2); struct class_146648460 * class_146647f00__vf1_off1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647ba0) == 72, "");
#define s_14184e820_1 class_146647ba0

struct class_1465b9540;
struct class_1465be2d0;
struct class_146647ba0;

extern const uint8_t g_1465b9540[];
extern const uint8_t g_1465be2d0[];


#ifdef __cplusplus
}
#endif
