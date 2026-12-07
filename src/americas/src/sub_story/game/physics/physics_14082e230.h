#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_14082e230_1 s_1400016d0_33
#define s_14082e380_0 s_1400016d0_33
#define s_14082e490_0 s_1400016d0_33
#define s_14082e490_1 s_1400016d0_33
#define s_14082e6d0_0 s_1400016d0_33
#define s_14082e750_0 s_1400016d0_33
#define s_14082e8f0_0 s_1400016d0_33
#define s_14082e930_0 s_1400016d0_33
#define s_14082e930_2 s_1400016d0_33
#define s_14082e380_34 s_140001140_32
#define s_14082e490_34 s_140001140_32
#define s_14082e6d0_32 s_140001140_32
#define s_14082e750_32 s_1402eb9d0_33
#define s_14082e8f0_32 s_1400778c0_32
#define s_14082e930_33 s_1404ca8a0_34
#define s_140872830_2 s_1400016d0_33
#define s_144faf080_0 s_1400016d0_33

#define FD_SLOTS_class_1462a1bd0 FD_SLOTS_class_1467149b0
struct class_1462a1bd0_vtbl { FD_SLOTS_class_1462a1bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462a1bd0_vtbl) == 1384, "");
#define FD_FIELDS_class_1462a1bd0 FD_FIELDS_class_1467149b0
struct class_1462a1bd0 { union { struct class_1462a1bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462a1bd0 
#ifdef __cplusplus
int32_t vf8(); struct class_1462a1bd0 * ctor(struct s_1400016d0_33 *a2); struct class_1462a1bd0 * ctor_2(); struct class_1462a1bd0 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462a1bd0) == 1640, "");
struct s_14082e380_32 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e380_32) == 4264, "");
struct s_14082e380_33 {
    uint8_t _pad_0x0[15192];
    uint32_t f0x3b58_32;
    uint8_t _pad_0x3b5c[1];
    uint8_t f0x3b5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e380_33) == 15198, "");
struct s_14082e490_32 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e490_32) == 4264, "");
struct s_14082e490_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[15192];
            uint8_t f0x3b58_8;
            uint8_t _pad_0x3b59[15];
            union { uint32_t f0x3b68_32; float f0x3b68_f32; };
            uint8_t _pad_0x3b6c[4];
            union { uint32_t f0x3b70_32; float f0x3b70_f32; };
            union { uint32_t f0x3b74_32; float f0x3b74_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[15192];
            uint32_t f0x3b58_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e490_33) == 15224, "");
struct s_14082e930_32 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e930_32) == 4264, "");

struct class_1462a1bd0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1461616f8[];
extern const uint8_t g_1462a1bd0[];
extern uint32_t g_1477af094;
extern uint32_t g_1477af098;

int8_t sub_14082e230(struct s_14082e490_0 *a1, struct s_14082e230_1 *a2, struct s_14082e930_2 *a3);
int32_t sub_14082e2b0(uint32_t a1, float a2, uint8_t a3);
int8_t sub_14082e360(uint32_t a1);
int8_t sub_14082e380(struct s_14082e380_0 *a1, uint32_t a2);
int32_t sub_14082e490(struct s_14082e490_0 *a1, struct s_14082e490_1 *a2, struct s_14082e930_2 *a3);
int8_t sub_14082e6a0(void *a1);
int8_t sub_14082e6d0(struct s_14082e6d0_0 *a1);
int8_t sub_14082e750(struct s_14082e750_0 *a1, struct s_144faf080_0 *a2);
void sub_14082e8f0(struct s_14082e8f0_0 *a1, void *a2);
int32_t sub_14082e930(struct s_14082e930_0 *a1, uint32_t a2, struct s_14082e930_2 *a3);

#ifdef __cplusplus
}
#endif
