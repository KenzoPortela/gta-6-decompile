#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1411d3050.h"

#define FD_SLOTS_class_14639ca80 FD_SLOTS_class_14639bab0
struct class_14639ca80_vtbl { FD_SLOTS_class_14639ca80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639ca80_vtbl) == 48, "");
#define FD_SLOTS_class_14639df10 FD_SLOTS_class_14639ca80 \
    fn_t vf6;
struct class_14639df10_vtbl { FD_SLOTS_class_14639df10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639df10_vtbl) == 56, "");
#define FD_FIELDS_class_14639ca80 FD_FIELDS_class_14639bab0 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_14639ca80 { union { struct class_14639ca80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639ca80 
#ifdef __cplusplus
struct class_14639ca80 * ctor(); struct class_14639ca80 * ctor_2(uint32_t a2, void *a3); struct class_14639ca80 * deleting_dtor(uint32_t a2); struct class_14639ca80 * vf4(); struct class_14639cab0 * vf1(); uint64_t vf2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639ca80) == 24, "");
#define FD_FIELDS_class_14639df10 FD_FIELDS_class_14639ca80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[3]; \
            uint32_t f0x1c_32; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_14639df10 { union { struct class_14639df10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639df10 
#ifdef __cplusplus
struct class_14639df10 * ctor(); struct class_14639df10 * deleting_dtor(uint32_t a2); struct class_14639df10 * vf4(); struct class_14639df50 * vf1(); struct s_140094bc0_1 * vf6(struct s_140094bc0_1 *a2); uint64_t vf3(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639df10) == 40, "");

struct class_14639df10;

extern const uint8_t g_14639df10[];

struct class_14639df10 *sub_1411d2ff0(void);

#ifdef __cplusplus
}
#endif
