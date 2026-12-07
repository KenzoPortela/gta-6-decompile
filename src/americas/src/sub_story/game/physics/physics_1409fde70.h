#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#define s_1409fde70_33 s_14001b020_1
#define s_1409fde70_34 s_140015330_32
#define s_1409fdfa0_0 s_14004cb50_0
#define s_1409fdff0_33 s_14004cba0_33
#define s_1409fdff0_34 s_14001b020_1
#define s_1409fe090_32 s_140001550_32
#define s_1409fe090_33 s_140003a10_33
#define s_1409fe090_34 s_140003fc0_33
#define s_1409fe3a0_32 s_14000b5b0_33
#define s_1409fe4a0_32 s_140001550_32
#define s_1409fe4a0_33 s_140003a10_33
#define s_1409fe4a0_34 s_140003fc0_33

#define FD_SLOTS_class_1462ea988 \
    fn_t vf0;
struct class_1462ea988_vtbl { FD_SLOTS_class_1462ea988 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea988_vtbl) == 8, "");
#define FD_SLOTS_class_14634d300 FD_SLOTS_class_14634d3a0
struct class_14634d300_vtbl { FD_SLOTS_class_14634d300 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634d300_vtbl) == 80, "");
#define FD_SLOTS_class_14634d350 FD_SLOTS_class_146354540
struct class_14634d350_vtbl { FD_SLOTS_class_14634d350 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634d350_vtbl) == 80, "");
#define FD_FIELDS_class_1462ea988 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[20]; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[16]; \
            uint64_t f0x51_64; \
            uint8_t _pad_0x59[23]; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[23]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[23]; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint32_t f0x40_32; \
            uint8_t _pad1_0x44[20]; \
            uint8_t f0x58_8; \
            uint8_t _pad1_0x59[71]; \
            uint32_t f0xa0_32; \
        }; \
    };
struct class_1462ea988 { union { struct class_1462ea988_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ea988 
#ifdef __cplusplus
int32_t sub_142c7a460(struct s_142c7a290_1 *a2, uint8_t a3, struct s_142c7a460_3 *a4); struct class_1462ea988 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea988) == 164, "");
#define FD_FIELDS_class_14634d300 FD_FIELDS_class_14634d3a0
struct class_14634d300 { union { struct class_14634d300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634d300 
#ifdef __cplusplus
struct class_14634d300 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634d300) == 132, "");
#define FD_FIELDS_class_14634d350 FD_FIELDS_class_146354540 \
    uint8_t _pad_0x84[12]; \
    union { uint32_t f0x90_32; float f0x90_f32; };
struct class_14634d350 { union { struct class_14634d350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634d350 
#ifdef __cplusplus
int8_t vf7(struct s_140051d40_34 *a2); struct class_14634d350 * ctor(); struct class_14634d350 * deleting_dtor(uint32_t a2); uint64_t vf6(struct s_140051d40_34 *a2, struct s_140955e40_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634d350) == 148, "");
struct s_1409fdff0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409fdff0_0) == 16, "");
struct s_1409fdff0_32 {
    uint8_t _pad_0x0[880];
    uint64_t f0x370_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409fdff0_32) == 888, "");
#define s_1409fe3a0_0 class_1462ea988
#define s_1409fdfa0_2 class_14651ebd0
#define s_1409fde70_32 class_146628a10

struct class_1462ea988;
struct class_14634d300;
struct class_14634d350;
struct class_146376fd0;
struct class_14651ebd0;
struct s_14004cb50_0;
#define s_1409fdfa0_2 class_14651ebd0
struct class_14651ebd0;
struct s_1409fdff0_0;
#define s_1409fe3a0_0 class_1462ea988
struct class_1462ea988;

extern const uint8_t g_1462ea988[];
extern const uint8_t g_14634d300[];
extern const uint8_t g_14634d350[];
extern const uint8_t g_146376fd0[];
extern const uint8_t g_14651ebd0[];
extern const uint8_t g_14651fe10[];
extern const uint8_t g_1465200f0[];
extern uint64_t g_1499ab0a0;

uint64_t sub_1409fde70(void *a1, uint64_t a2, uint32_t a3, struct class_14651ebd0 *a4);
void sub_1409fdfa0(struct s_1409fdfa0_0 *a1, uint64_t a2, struct s_1409fdfa0_2 *a3);
void sub_1409fdff0(struct s_1409fdff0_0 *a1, uint64_t a2);
int32_t sub_1409fe3a0(struct s_1409fe3a0_0 *a1);
void *sub_1409fe6f0(void *a1);

#ifdef __cplusplus
}
#endif
