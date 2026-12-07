#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"

#define FD_SLOTS_class_1465bcc70 \
    fn_t vf0; \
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
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30;
struct class_1465bcc70_vtbl { FD_SLOTS_class_1465bcc70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bcc70_vtbl) == 248, "");
#define FD_SLOTS_class_1465b6c90 FD_SLOTS_class_1465bcc70
struct class_1465b6c90_vtbl { FD_SLOTS_class_1465b6c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b6c90_vtbl) == 248, "");
#define FD_SLOTS_class_146641600 FD_SLOTS_class_146641560
struct class_146641600_vtbl { FD_SLOTS_class_146641600 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641600_vtbl) == 24, "");
#define FD_FIELDS_class_1465bcc70 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146641600 *f0x8_p; }; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[24]; \
            uint32_t f0x3c_32; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint32_t f0x44_32; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint32_t f0x4c_32; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint8_t _pad_0x60[16]; \
            uint64_t f0x70_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint64_t f0x48_64; \
        }; \
    };
struct class_1465bcc70 { union { struct class_1465bcc70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bcc70 
#ifdef __cplusplus
float vf5(void *a2, uint8_t a3); int8_t sub_144214bb0(void *a2, void *a3); struct class_1465bcc70 * ctor(struct class_146641600 *a2); struct class_1465bcc70 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf2(); uint64_t vf3(); void ctor_2(); void sub_14186eaa0(); void sub_14186eaa0(uint64_t x1); void sub_1418f2ef0(); void sub_1418f2ef0(uint64_t x1); void sub_144214990(void *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bcc70) == 120, "");
#define FD_FIELDS_class_1465b6c90 FD_FIELDS_class_1465bcc70
struct class_1465b6c90 { union { struct class_1465b6c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b6c90 
#ifdef __cplusplus
struct class_1465b6c90 * ctor(struct class_146641600 *a2); struct class_1465b6c90 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b6c90) == 120, "");
#define FD_FIELDS_class_146641600 FD_FIELDS_class_146641560
struct class_146641600 { union { struct class_146641600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641600 
#ifdef __cplusplus
struct class_1465b6c90 * vf1(); struct class_146641600 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641600) == 72, "");
#define s_140c71cf0_32 class_146628a10
#define s_140c71de0_1 class_146641600

struct class_1465b6c90;
struct class_1465bcc70;
struct class_146641600;

extern const uint8_t g_1465b6c90[];
extern const uint8_t g_1465bcc70[];


#ifdef __cplusplus
}
#endif
