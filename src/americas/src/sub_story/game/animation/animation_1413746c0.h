#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_1413746c0_40 s_1400016d0_33
#define s_1413750e0_1 s_1400016d0_33
#define s_141375150_0 s_1400016d0_33
#define s_1413746c0_42 s_14034a970_35
#define s_1413746c0_33 s_140001440_34
#define s_1413746c0_35 s_14003aff0_32
#define s_1413746c0_36 s_1400095a0_32
#define s_1413746c0_37 s_140051d40_34
#define s_1413746c0_38 s_140001550_33
#define s_1413746c0_39 s_140001440_34
#define s_1413746c0_41 s_140001440_34
#define s_1413746c0_44 s_140a2c0d0_32
#define s_1413750e0_0 s_140152900_33
#define s_1413750e0_32 s_1400019e0_34
#define s_141375150_33 s_1400019e0_34
#define s_141375250_0 s_14001b8c0_0
#define s_140872830_2 s_1400016d0_33

#define FD_SLOTS_class_14629f5c0 FD_SLOTS_class_1467149b0
struct class_14629f5c0_vtbl { FD_SLOTS_class_14629f5c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14629f5c0_vtbl) == 1384, "");
#define FD_SLOTS_class_14629fb30 FD_SLOTS_class_1467149b0
struct class_14629fb30_vtbl { FD_SLOTS_class_14629fb30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14629fb30_vtbl) == 1384, "");
#define FD_FIELDS_class_14629f5c0 FD_FIELDS_class_1467149b0
struct class_14629f5c0 { union { struct class_14629f5c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14629f5c0 
#ifdef __cplusplus
int32_t vf97(struct s_1400016d0_33 *a2); int8_t vf8(); struct class_14629f5c0 * ctor(struct s_1400016d0_33 *a2, void *a3, uint32_t a4); struct class_14629f5c0 * ctor_2(); struct class_14629f5c0 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14629f5c0) == 1640, "");
#define FD_FIELDS_class_14629fb30 FD_FIELDS_class_1467149b0
struct class_14629fb30 { union { struct class_14629fb30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14629fb30 
#ifdef __cplusplus
struct class_14629fb30 * ctor(struct s_1400016d0_33 *a2); struct class_14629fb30 * ctor_2(); struct class_14629fb30 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14629fb30) == 1640, "");
struct s_1413746c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[3532];
    uint8_t f0xdd4_8;
    uint8_t _pad_0xdd5[2];
    uint8_t f0xdd7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413746c0_0) == 3544, "");
struct s_1413746c0_34 {
    uint8_t _pad_0x0[3543];
    uint8_t f0xdd7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413746c0_34) == 3544, "");
struct s_1413746c0_43 {
    uint8_t _pad_0x0[3542];
    uint8_t f0xdd6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413746c0_43) == 3543, "");
struct s_141375150_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[232];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[28];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[12];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141375150_32) == 312, "");
#define s_1413746c0_32 class_1463708a0

struct class_14629f5c0;
struct class_14629fb30;
struct s_1400016d0_33;
struct s_1413746c0_0;
struct s_140152900_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14001b8c0_0;

extern const uint8_t g_14629f5c0[];
extern const uint8_t g_14629fb30[];

void *sub_1413746c0(struct s_1413746c0_0 *a1, uint64_t a2);
int32_t sub_1413750e0(struct s_1413750e0_0 *a1, struct s_1413750e0_1 *a2, void *a3, uint64_t a4);
void *sub_141375150(struct s_141375150_0 *a1, void *a2, uint64_t a3, uint32_t a4);
uint64_t sub_141375250(struct s_141375250_0 *a1);

#ifdef __cplusplus
}
#endif
