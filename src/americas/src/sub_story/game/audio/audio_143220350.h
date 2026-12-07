#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#define s_143220860_32 s_14031c590_0
#define s_143220860_33 s_14004cb50_0
#define s_143220860_34 s_140001140_32
#define s_1442841a0_1 s_1400668b0_32

#define FD_SLOTS_class_1463d95c0 FD_SLOTS_class_1465addd0
struct class_1463d95c0_vtbl { FD_SLOTS_class_1463d95c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d95c0_vtbl) == 272, "");
#define FD_SLOTS_class_1465bc070 FD_SLOTS_class_1465c0dd0
struct class_1465bc070_vtbl { FD_SLOTS_class_1465bc070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bc070_vtbl) == 112, "");
#define FD_SLOTS_class_1465bc0e0 FD_SLOTS_class_1465c0d60
struct class_1465bc0e0_vtbl { FD_SLOTS_class_1465bc0e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bc0e0_vtbl) == 112, "");
#define FD_FIELDS_class_1463d95c0 FD_FIELDS_class_1465addd0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x668[824]; \
            uint64_t f0x9a0_64;  \
            uint32_t f0x9a8_32; \
            uint32_t f0x9ac_32; \
            uint64_t f0x9b0_64; \
            uint8_t _pad_0x9b8[136]; \
            uint64_t f0xa40_64;  \
            uint32_t f0xa48_32; \
            uint32_t f0xa4c_32; \
            uint64_t f0xa50_64; \
            uint8_t _pad_0xa58[136]; \
            uint64_t f0xae0_64;  \
            uint32_t f0xae8_32; \
            uint32_t f0xaec_32; \
            uint64_t f0xaf0_64; \
            uint8_t _pad_0xaf8[136]; \
            uint64_t f0xb80_64;  \
            uint32_t f0xb88_32; \
            uint32_t f0xb8c_32; \
            uint64_t f0xb90_64; \
            uint8_t _pad_0xb98[136]; \
            uint32_t f0xc20_32; \
            uint32_t f0xc24_32; \
            uint32_t f0xc28_32; \
            uint32_t f0xc2c_32; \
            union { uint32_t f0xc30_32; float f0xc30_f32; }; \
            union { uint32_t f0xc34_32; float f0xc34_f32; }; \
            uint8_t _pad_0xc38[8]; \
            union { uint32_t f0xc40_32; float f0xc40_f32; }; \
            union { uint32_t f0xc44_32; float f0xc44_f32; }; \
            uint8_t _pad_0xc48[24]; \
            union { uint32_t f0xc60_32; float f0xc60_f32; }; \
            union { uint32_t f0xc64_32; float f0xc64_f32; }; \
            uint8_t _pad_0xc68[4]; \
            uint8_t f0xc6c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x668[1528]; \
            uint64_t f0xc60_64; \
        }; \
    };
struct class_1463d95c0 { union { struct class_1463d95c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d95c0 
#ifdef __cplusplus
int32_t vf23(); struct class_1463d95c0 * ctor(struct s_141c80690_1 *a2); struct class_1463d95c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d95c0) == 3181, "");
#define FD_FIELDS_class_1465bc070 FD_FIELDS_class_1465c0dd0
struct class_1465bc070 { union { struct class_1465bc070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bc070 
#ifdef __cplusplus
struct class_1465bc070 * ctor(uint64_t a2, void *a3, void *a4, uint64_t a5); struct class_1465bc070 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bc070) == 148, "");
#define FD_FIELDS_class_1465bc0e0 FD_FIELDS_class_1465c0d60
struct class_1465bc0e0 { union { struct class_1465bc0e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bc0e0 
#ifdef __cplusplus
struct class_1465bc0e0 * ctor(uint64_t a2, void *a3, void *a4, uint64_t a5); struct class_1465bc0e0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bc0e0) == 148, "");
struct s_143220990_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143220990_0) == 64, "");
#define s_143220860_0 class_1465bbed0
#define s_143220b70_32 class_146628a10

struct class_1463d95c0;
struct class_1465bc000;
struct class_1465bd5f0;
struct class_1465c2430;
struct s_141c80690_1;
#define s_143220860_0 class_1465bbed0
struct class_1465bbed0;
struct s_143220990_0;
struct s_1400668b0_32;

extern const uint8_t g_1463d95c0[];
extern const uint8_t g_1465c0d60[];
extern const uint8_t g_1465c0dd0[];

struct class_1465bd5f0 *sub_1432204b0(struct class_1465bd5f0 *a1, uint32_t a2);
int32_t sub_143220860(struct s_143220860_0 *a1);
int32_t sub_143220990(struct s_143220990_0 *a1);
int8_t sub_143220b50(uint32_t a1, struct s_1442841a0_1 *a2);
int32_t sub_143220b60(void *a1);
int8_t class_1463d95c0__vf1(uint64_t a1, uint32_t a2);
void *class_1463d95c0__vf2(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
