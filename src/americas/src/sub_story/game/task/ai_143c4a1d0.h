#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_143c4a1d0_0 s_140003fc0_0
#define s_143c4a3d0_32 s_140051d40_34
#define s_143c4a3d0_36 s_140001550_33
#define s_143c4a3d0_37 s_140244170_32
#define s_143c4a3d0_38 s_1411ae720_33
#define s_143c4a3d0_39 s_140019090_34
#define s_143c4a3d0_45 s_1400189b0_35
#define s_143c4a3d0_46 s_14317f490_42
#define s_143c4a3d0_47 s_140003340_34
#define s_143c4a3d0_49 s_1400189b0_35
#define s_143c4a3d0_51 s_140003340_34
#define s_143c4a3d0_54 s_1400189b0_35

#define FD_SLOTS_class_14667fd18 FD_SLOTS_class_146209118 \
    fn_t vf1;
struct class_14667fd18_vtbl { FD_SLOTS_class_14667fd18 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667fd18_vtbl) == 16, "");
#define FD_SLOTS_class_14667ffa0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14667ffa0_vtbl { FD_SLOTS_class_14667ffa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667ffa0_vtbl) == 16, "");
#define FD_FIELDS_class_14667fd18 FD_FIELDS_class_146209118
struct class_14667fd18 { union { struct class_14667fd18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667fd18 
#ifdef __cplusplus
struct class_14667fd18 * ctor(struct s_144823650_1 *a2); struct class_14667fd18 * ctor_2(void *a2); struct class_14667fd18 * ctor_3(struct s_14070f6b0_34 *a2, struct s_14001b020_1 *a3); struct class_14667fd18 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667fd18) == 408, "");
#define FD_FIELDS_class_14667ffa0 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[68];
struct class_14667ffa0 { union { struct class_14667ffa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667ffa0 
#ifdef __cplusplus
struct class_14667ffa0 * ctor(); struct class_14667ffa0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667ffa0) == 96, "");
struct s_143c4a3d0_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4a3d0_2) == 24, "");
struct s_143c4a3d0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4a3d0_33) == 136, "");
struct s_143c4a3d0_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4a3d0_34) == 72, "");
struct s_143c4a3d0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4a3d0_35) == 32, "");
struct s_143c4a3d0_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4a3d0_40) == 32, "");
struct s_143c4a3d0_41 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[6];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[22];
            uint64_t f0x1e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4a3d0_41) == 38, "");
struct s_143c4a3d0_42 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[6];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[22];
            uint64_t f0x1e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4a3d0_42) == 38, "");
struct s_143c4a3d0_43 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4a3d0_43) == 24, "");
struct s_143c4a3d0_44 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4a3d0_44) == 32, "");
struct s_143c4a3d0_48 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4a3d0_48) == 32, "");
struct s_143c4a3d0_50 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4a3d0_50) == 32, "");
struct s_143c4a3d0_52 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4a3d0_52) == 24, "");
struct s_143c4a3d0_53 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4a3d0_53) == 32, "");

struct class_14659e650;
struct class_14667ffa0;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_140003fc0_0;
struct s_143c4a3d0_2;

extern const uint8_t g_146536f60[];
extern const uint8_t g_14667ffa0[];
extern uint64_t g_146d7f400;

void sub_143c4a1d0(struct s_143c4a1d0_0 *a1);
struct class_14659e650 *class_14667ffa0__vf1(void);
void sub_143c4a3d0(void *a1, struct s_140240750_0 *a2, struct s_143c4a3d0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
