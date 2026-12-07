#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_14172f830_33 s_140049890_33
#define s_14172f830_34 s_140049890_34
#define s_14172f830_35 s_1400682f0_33
#define s_14172f830_36 s_140049890_33
#define s_14172f830_37 s_140049890_34
#define s_14172f830_38 s_1400b87a0_0
#define s_14172f830_39 s_140049890_34
#define s_14172f830_40 s_1400b87a0_0
#define s_14172f830_41 s_140049890_34
#define s_14172f830_42 s_140049890_33
#define s_14172f830_43 s_140049890_33
#define s_14172f830_44 s_140001830_35
#define s_14172f830_45 s_140001830_35
#define s_1417303c0_0 s_140260450_32
#define s_1417303e0_32 s_140049890_33
#define s_1417303e0_33 s_140c40de0_0
#define s_1417303e0_34 s_140049890_34
#define s_1417303e0_35 s_140049890_33
#define s_1417303e0_36 s_140049890_34
#define s_141730680_16 s_140049890_34
#define s_141730680_32 s_140049890_33
#define s_141730680_33 s_140005030_32
#define s_141730680_34 s_140049890_34
#define s_141730680_35 s_140049890_33
#define s_141730680_36 s_140049890_34
#define s_141730820_16 s_140049890_34
#define s_141730820_32 s_140049890_33
#define s_141730820_34 s_140049890_34
#define s_141730820_35 s_140049890_33
#define s_141730820_36 s_140049890_34
#define s_141730820_38 s_140049890_33

#define FD_SLOTS_class_146387140 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387140_vtbl { FD_SLOTS_class_146387140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387140_vtbl) == 56, "");
#define FD_FIELDS_class_146387140 FD_FIELDS_class_1466c7160
struct class_146387140 { union { struct class_146387140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387140 
#ifdef __cplusplus
int8_t vf4(); struct class_146387140 * ctor(struct class_14638b670 *a2); struct class_146387140 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387140) == 1640, "");
struct s_14172f830_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[22];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[14];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172f830_32) == 100, "");
struct s_1417303e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417303e0_0) == 40, "");
struct s_141730680_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730680_0) == 24, "");
struct s_141730820_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730820_0) == 48, "");
struct s_141730820_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730820_33) == 28, "");
struct s_141730820_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t _pad_0x22[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint8_t f0x19_8;
            uint8_t _pad1_0x1a[6];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730820_37) == 36, "");

struct class_146387140;
struct s_140260450_32;
struct s_1417303e0_0;
struct s_141730680_0;
struct s_141730820_0;

extern uint64_t g_147c82070;
extern uint64_t g_147c82088;
extern uint64_t g_147c82090;
extern uint64_t g_147c820a0;
extern uint64_t g_14908f800;

void *sub_1417303a0(void *a1, uint64_t a2);
struct s_1417303c0_0 *sub_1417303c0(struct s_1417303c0_0 *a1, uint64_t a2);
void sub_1417303e0(struct s_1417303e0_0 *a1);
void sub_141730680(struct s_141730680_0 *a1);
void sub_141730820(struct s_141730820_0 *a1);

#ifdef __cplusplus
}
#endif
