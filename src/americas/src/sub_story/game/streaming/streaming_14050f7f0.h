#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_14050f910_1 s_14026bba0_0
#define s_14050fd30_0 s_1404294a0_32
#define s_14050fd90_0 s_1404294a0_32
#define s_14050f9d0_32 s_14004d0b0_0
#define s_1452e4400_0 s_1401bd0b0_0

#define FD_SLOTS_class_146204a50 FD_SLOTS_class_146209118 \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall;
struct class_146204a50_vtbl { FD_SLOTS_class_146204a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146204a50_vtbl) == 32, "");
#define FD_SLOTS_class_1463d7650 FD_SLOTS_class_146204a50
struct class_1463d7650_vtbl { FD_SLOTS_class_1463d7650 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7650_vtbl) == 32, "");
#define FD_SLOTS_class_1463d76d0 FD_SLOTS_class_146204a50
struct class_1463d76d0_vtbl { FD_SLOTS_class_1463d76d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d76d0_vtbl) == 32, "");
#define FD_FIELDS_class_146204a50 FD_FIELDS_class_146209118
struct class_146204a50 { union { struct class_146204a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146204a50 
#ifdef __cplusplus
struct class_146204a50 * ctor(); struct class_146204a50 * ctor_2(uint8_t a2, uint32_t a3, uint8_t a4); struct class_146204a50 * ctor_3(uint8_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146204a50) == 408, "");
#define FD_FIELDS_class_1463d7650 FD_FIELDS_class_146204a50
struct class_1463d7650 { union { struct class_1463d7650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7650 
#ifdef __cplusplus
struct class_1463d75f0 * vf1(); struct class_1463d7650 * ctor(); struct class_1463d7650 * deleting_dtor(uint32_t a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7650) == 408, "");
#define FD_FIELDS_class_1463d76d0 FD_FIELDS_class_146204a50
struct class_1463d76d0 { union { struct class_1463d76d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d76d0 
#ifdef __cplusplus
struct class_1463d7670 * vf1(); struct class_1463d76d0 * ctor(); struct class_1463d76d0 * deleting_dtor(uint32_t a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d76d0) == 408, "");
struct s_14050f9d0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050f9d0_0) == 48, "");
struct s_14050f9d0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[19];
            uint16_t f0x13_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050f9d0_2) == 21, "");
struct s_14050fc40_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[68];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[326];
    uint8_t f0x1c6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050fc40_0) == 455, "");

struct class_146204a50;
struct class_1463d7460;
struct class_1463d7650;
struct class_1463d76d0;
struct s_14026bba0_0;
struct s_14050f9d0_0;
struct s_14050f9d0_2;
struct s_14050fc40_0;
struct s_1404294a0_32;
struct s_1404294a0_32;
struct s_1401bd0b0_0;

extern const uint8_t g_1463d7460[];
extern const uint8_t g_1463d7650[];
extern const uint8_t g_1463d76d0[];

void sub_14050f7f0(struct class_1463d7460 *a1);
int8_t sub_14050f8e0(uint8_t a1);
void sub_14050f8f0(void *a1, uint8_t a2);
void sub_14050f900(void *a1, uint8_t a2);
int32_t sub_14050f910(int8_t a1, struct s_14050f910_1 *a2);
uint64_t sub_14050f960(struct s_1452e4400_0 *a1);
uint64_t sub_14050f9d0(struct s_14050f9d0_0 *a1, uint64_t a2, struct s_14050f9d0_2 *a3);
int8_t sub_14050fc40(struct s_14050fc40_0 *a1);
int8_t sub_14050fd30(struct s_14050fd30_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4);
int8_t sub_14050fd90(struct s_14050fd90_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
