#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14154c6e0.h"
#define s_1447899a0_1 s_140088c80_2
#define s_144789a30_32 s_14001a900_38
#define s_144789a50_1 s_140088c80_2
#define s_144789c30_0 s_144789bb0_1
#define s_144789c30_32 s_140014650_35
#define s_144789d70_1 s_140088c80_2
#define s_144789e00_33 s_140014650_35
#define s_14478a110_1 s_144789910_1
#define s_14478a110_32 s_140014c60_34
#define s_14478a110_33 s_14035c1a0_32
#define s_14478a2e0_1 s_140088c80_2
#define s_14478a2e0_32 s_140014c60_34
#define s_14478a2e0_33 s_14035c1a0_32

#define FD_SLOTS_class_146677110 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146677110_vtbl { FD_SLOTS_class_146677110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677110_vtbl) == 40, "");
#define FD_SLOTS_class_146679db0 FD_SLOTS_class_146675ce0
struct class_146679db0_vtbl { FD_SLOTS_class_146679db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146679db0_vtbl) == 24, "");
#define FD_FIELDS_class_146677110 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_146677110 { union { struct class_146677110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677110 
#ifdef __cplusplus
int8_t sub_14478a110(struct s_144789910_1 *a2, void *a3); int8_t sub_14478a2e0(struct s_140088c80_2 *a2, void *a3); int8_t sub_144f03fb0(struct s_140088c80_2 *a2, void *a3); int8_t vf2(struct s_140088c80_2 *a2, void *a3); int8_t vf3(struct s_144789910_1 *a2, void *a3); struct class_146677110 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677110) == 40, "");
#define FD_FIELDS_class_146679db0 FD_FIELDS_class_146675ce0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xd[3]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146679db0 { union { struct class_146679db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146679db0 
#ifdef __cplusplus
void * vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146679db0) == 24, "");
struct s_144789910_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[3];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144789910_1) == 48, "");
struct s_144789bb0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[3];
    uint8_t f0xf_8;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144789bb0_1) == 48, "");
struct s_144789e00_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144789e00_32) == 32, "");
#define s_14478a110_0 class_146677110
#define s_14478a2e0_0 class_146677110
#define s_144789bb0_0 class_146677140
#define s_144789d70_0 class_146677140
#define s_144789910_0 class_146677170
#define s_1447899a0_0 class_146677170
#define s_144789a50_0 class_146677170

struct class_14659e650;
struct class_146677110;
struct class_146677140;
struct class_146677170;
struct class_146679d90;
struct class_146679db0;
struct s_144789910_1;
struct s_140088c80_2;
struct s_140088c80_2;
struct s_144789bb0_1;
struct s_144789bb0_1;
struct s_140088c80_2;
struct s_144789910_1;
struct s_140088c80_2;

extern const uint8_t g_146677110[];
extern const uint8_t g_146677140[];
extern const uint8_t g_146679db0[];
extern uint64_t g_146d79e40;

void *sub_144789a30(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_146675ce0__vf2(void);
void sub_144789af0(uint64_t a1, struct class_146679db0 *a2);
void sub_144789c30(struct s_144789c30_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_144789e00(uint64_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_144789f60(uint64_t a1, struct class_146679d90 *a2);

#ifdef __cplusplus
}
#endif
