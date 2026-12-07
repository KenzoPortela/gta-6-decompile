#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"
#define s_1442272e0_32 s_1407947a0_34
#define s_144227440_32 s_140567160_44
#define s_1442274c0_32 s_140b842b0_33

#define FD_SLOTS_class_1465bd870 \
    fn_t vf0_deleting_dtor; \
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
struct class_1465bd870_vtbl { FD_SLOTS_class_1465bd870 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd870_vtbl) == 112, "");
#define FD_SLOTS_class_1465b8090 FD_SLOTS_class_1465bd870
struct class_1465b8090_vtbl { FD_SLOTS_class_1465b8090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8090_vtbl) == 112, "");
#define FD_SLOTS_class_146645ad0 FD_SLOTS_class_146645a30
struct class_146645ad0_vtbl { FD_SLOTS_class_146645ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645ad0_vtbl) == 24, "");
#define FD_FIELDS_class_1465bd870 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146645ad0 *f0x8_p; }; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t f0x26_8; \
            uint8_t f0x27_8; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t _pad_0x2a[6]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64; \
            uint64_t f0x48_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[23]; \
            uint64_t f0x1f_64; \
            uint16_t f0x27_16; \
        }; \
    };
struct class_1465bd870 { union { struct class_1465bd870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bd870 
#ifdef __cplusplus
int32_t vf2(); int8_t sub_1442274c0(); struct class_1465bd870 * ctor(struct class_146645ad0 *a2); struct class_1465bd870 * deleting_dtor(uint32_t a2); uint64_t vf3(uint8_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd870) == 80, "");
#define FD_FIELDS_class_1465b8090 FD_FIELDS_class_1465bd870
struct class_1465b8090 { union { struct class_1465b8090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8090 
#ifdef __cplusplus
struct class_1465b8090 * ctor(struct class_146645ad0 *a2); struct class_1465b8090 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8090) == 80, "");
#define FD_FIELDS_class_146645ad0 FD_FIELDS_class_146645a30 \
    uint8_t _pad_0x21[7]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;
struct class_146645ad0 { union { struct class_146645ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645ad0 
#ifdef __cplusplus
struct class_1465b8090 * vf1(); struct class_146645ad0 * ctor(); struct class_146645ad0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645ad0) == 56, "");
#define s_1442274c0_0 class_1465bd870
#define s_144227360_1 class_146645ad0

struct class_1465b8090;
struct class_1465bd870;
struct class_146645ad0;

extern const uint8_t g_1465b8090[];
extern const uint8_t g_1465bd870[];


#ifdef __cplusplus
}
#endif
