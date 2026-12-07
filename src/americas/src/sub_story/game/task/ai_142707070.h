#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_142707070_32 s_1400019e0_34
#define s_142707100_32 s_140002320_36
#define s_142707100_33 s_1400019e0_34
#define s_142707210_1 s_140001830_35
#define s_142707210_32 s_140001440_34

#define FD_SLOTS_class_1462d56c0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462d56c0_vtbl { FD_SLOTS_class_1462d56c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462d56c0_vtbl) == 1128, "");
#define FD_SLOTS_class_14624cf80 FD_SLOTS_class_1462d56c0
struct class_14624cf80_vtbl { FD_SLOTS_class_14624cf80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14624cf80_vtbl) == 1128, "");
#define FD_FIELDS_class_1462d56c0 FD_FIELDS_class_14620d720
struct class_1462d56c0 { union { struct class_1462d56c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462d56c0 
#ifdef __cplusplus
struct class_1462d56c0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462d56c0) == 1640, "");
#define FD_FIELDS_class_14624cf80 FD_FIELDS_class_1462d56c0
struct class_14624cf80 { union { struct class_14624cf80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14624cf80 
#ifdef __cplusplus
struct class_14624cf80 * ctor(uint64_t a2, uint32_t a3); struct class_14624cf80 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14624cf80) == 1640, "");
struct s_142707210_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[3];
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint64_t f0xb0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142707210_0) == 192, "");

struct class_14624cf80;
struct class_1462d56c0;
struct s_142707210_0;
struct s_140001830_35;

extern const uint8_t g_14624cf80[];
extern const uint8_t g_1462d56c0[];

int32_t sub_142707210(struct s_142707210_0 *a1, struct s_142707210_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
