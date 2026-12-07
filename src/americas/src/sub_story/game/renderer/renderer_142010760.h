#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_142010760_1 s_140014c20_0

#define FD_SLOTS_class_1463e2f80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e2f80_vtbl { FD_SLOTS_class_1463e2f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2f80_vtbl) == 72, "");
#define FD_SLOTS_class_1463e3070 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e3070_vtbl { FD_SLOTS_class_1463e3070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3070_vtbl) == 56, "");
#define FD_FIELDS_class_1463e2f80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[3]; \
            uint32_t f0xb_32; \
        }; \
    };
struct class_1463e2f80 { union { struct class_1463e2f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2f80 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e2f80 * ctor(); struct class_1463e2f80 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2f80) == 72, "");
#define FD_FIELDS_class_1463e3070 FD_FIELDS_class_1466c7160
struct class_1463e3070 { union { struct class_1463e3070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3070 
#ifdef __cplusplus
struct class_1463e3070 * ctor(struct class_1463e2f80 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3070) == 1640, "");

struct class_1463e2f80;
struct class_1463e3070;

extern const uint8_t g_1463e3070[];


#ifdef __cplusplus
}
#endif
