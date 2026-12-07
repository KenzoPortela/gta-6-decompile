#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_14151fdb0_32 s_140a79160_32

#define FD_SLOTS_class_1463e9fb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e9fb0_vtbl { FD_SLOTS_class_1463e9fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9fb0_vtbl) == 72, "");
#define FD_SLOTS_class_1463ea000 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463ea000_vtbl { FD_SLOTS_class_1463ea000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea000_vtbl) == 56, "");
#define FD_FIELDS_class_1463e9fb0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[16]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
            uint8_t _pad_0x48[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463e9fb0 { union { struct class_1463e9fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9fb0 
#ifdef __cplusplus
struct class_1463e9fb0 * deleting_dtor(uint64_t a2); struct class_1463ea000 * sub_14151fdb0(); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9fb0) == 80, "");
#define FD_FIELDS_class_1463ea000 FD_FIELDS_class_1466c7160
struct class_1463ea000 { union { struct class_1463ea000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ea000 
#ifdef __cplusplus
int32_t vf4(); int32_t vf4(uint64_t x1); struct class_1463ea000 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea000) == 1640, "");
#define s_14151fdb0_0 class_1463e9fb0

struct class_1463e9fb0;
struct class_1463ea000;

extern const uint8_t g_1463ea000[];


#ifdef __cplusplus
}
#endif
