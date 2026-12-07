#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_141991d70_32 s_140a79160_32

#define FD_SLOTS_class_1463e3ab0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e3ab0_vtbl { FD_SLOTS_class_1463e3ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3ab0_vtbl) == 72, "");
#define FD_SLOTS_class_1463e3b90 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e3b90_vtbl { FD_SLOTS_class_1463e3b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3b90_vtbl) == 56, "");
#define FD_FIELDS_class_1463e3ab0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[32]; \
            uint64_t f0x44_64; \
            uint32_t f0x4c_32; \
            uint8_t _pad_0x50[16]; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[64]; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[24]; \
            uint64_t f0xc4_64; \
            uint8_t _pad_0xcc[8]; \
            uint32_t f0xd4_32; \
            uint8_t _pad_0xd8[104]; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[25]; \
            uint64_t f0x15d_64; \
            uint8_t _pad_0x165[3]; \
            uint64_t f0x168_64; \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[156]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[195]; \
            uint64_t f0xcb_64; \
        }; \
    };
struct class_1463e3ab0 { union { struct class_1463e3ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3ab0 
#ifdef __cplusplus
struct class_1463e3ab0 * ctor(); struct class_1463e3ab0 * deleting_dtor(uint64_t a2); struct class_1463e3b90 * sub_141991d70(); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3ab0) == 528, "");
#define FD_FIELDS_class_1463e3b90 FD_FIELDS_class_1466c7160
struct class_1463e3b90 { union { struct class_1463e3b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3b90 
#ifdef __cplusplus
struct class_1463e3b90 * ctor(struct class_1463e3ab0 *a2); struct class_1463e3b90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3b90) == 1640, "");

struct class_1463e3ab0;
struct class_1463e3b90;


#ifdef __cplusplus
}
#endif
