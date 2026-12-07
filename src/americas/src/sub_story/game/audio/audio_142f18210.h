#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3050.h"

#define FD_SLOTS_class_14639e170 FD_SLOTS_class_14639bab0 \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14639e170_vtbl { FD_SLOTS_class_14639e170 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639e170_vtbl) == 88, "");
#define FD_SLOTS_class_14639e1d0 FD_SLOTS_class_14639bab0 \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14639e1d0_vtbl { FD_SLOTS_class_14639e1d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639e1d0_vtbl) == 88, "");
#define FD_SLOTS_class_14639e230 FD_SLOTS_class_14639c3d0
struct class_14639e230_vtbl { FD_SLOTS_class_14639e230 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639e230_vtbl) == 528, "");
#define FD_FIELDS_class_14639e170 FD_FIELDS_class_14639bab0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[12]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14639e170 { union { struct class_14639e170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639e170 
#ifdef __cplusplus
struct class_14639e170 * ctor(); struct class_14639e170 * ctor_2(struct class_14639e170 *a2); struct class_14639e170 * deleting_dtor(uint32_t a2); struct class_14639e170 * vf4(); struct class_14639e230 * vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639e170) == 32, "");
#define FD_FIELDS_class_14639e1d0 FD_FIELDS_class_14639bab0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[28]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_14639e1d0 { union { struct class_14639e1d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639e1d0 
#ifdef __cplusplus
struct class_14639e1d0 * ctor(); struct class_14639e1d0 * ctor_2(struct class_14639e1d0 *a2); struct class_14639e1d0 * deleting_dtor(uint32_t a2); struct class_14639e1d0 * vf4(); struct class_14639e230 * vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639e1d0) == 48, "");
#define FD_FIELDS_class_14639e230 FD_FIELDS_class_14639c3d0 \
    uint8_t _pad_0x2c[4]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_14639e230 { union { struct class_14639e230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639e230 
#ifdef __cplusplus
int32_t vf47(); int32_t vf6(); int8_t vf50(); struct class_14639e230 * ctor(struct class_14639bab0 *a2); struct class_14639e230 * deleting_dtor(uint32_t a2); uint64_t vf46(); uint64_t vf48(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639e230) == 56, "");
#define s_142f186f0_1 class_14639e170
#define s_142f18330_1 class_14639e1d0

struct class_14639bab0;
struct class_14639e170;
struct class_14639e1d0;
struct class_14639e230;
struct class_14659e650;

extern const uint8_t g_14639e170[];
extern const uint8_t g_14639e1d0[];
extern const uint8_t g_14639e230[];
extern uint64_t g_146a60fa8;
extern uint64_t g_146a61088;

struct class_14639e1d0 *sub_142f18210(void);
void sub_142f18240(uint64_t a1, struct class_14639e1d0 *a2);
struct class_14659e650 *class_14639e1d0__vf5(void);
struct class_14639e170 *sub_142f185e0(void);
void sub_142f18610(uint64_t a1, struct class_14639e170 *a2);
struct class_14659e650 *class_14639e170__vf5(void);

#ifdef __cplusplus
}
#endif
