#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14238b630.h"
#define s_140386cc0_1 s_1400016d0_33
#define s_140386e50_1 s_1400016d0_33
#define s_140387110_0 s_1400016d0_33
#define s_1403871b0_0 s_1400016d0_33
#define s_140386e50_33 s_140161050_32
#define s_140386cc0_0 s_14000b5b0_32
#define s_140386cc0_32 s_1402af490_56
#define s_140386e50_34 s_140386cc0_35
#define s_140386e50_35 s_140386cc0_36
#define s_140387110_33 s_1400525e0_33
#define s_1403871b0_34 s_1400095e0_32
#define s_140387af0_3 s_1403873b0_32
#define s_140387c00_3 s_1403873b0_32
#define s_140387790_0 s_14000c2f0_35
#define s_1403877d0_0 s_140005030_32
#define s_140387d20_33 s_14012ac20_32
#define s_140389260_3 s_1403873b0_32

#define FD_SLOTS_class_1461c2910 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461c2910_vtbl { FD_SLOTS_class_1461c2910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c2910_vtbl) == 32, "");
#define FD_FIELDS_class_1461c2910 FD_FIELDS_class_1461c22c0 \
    uint32_t f0x60_32; \
    uint8_t f0x64_8; \
    uint8_t _pad_0x65[3];
struct class_1461c2910 { union { struct class_1461c2910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c2910 
#ifdef __cplusplus
struct class_1461c2910 * ctor(); struct class_1461c2910 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c2910) == 104, "");
struct s_140386b90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[272];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386b90_0) == 284, "");
struct s_140386cc0_33 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386cc0_33) == 68, "");
struct s_140386cc0_34 {
    uint8_t _pad_0x0[1352];
    uint64_t f0x548_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386cc0_34) == 1360, "");
struct s_140386cc0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386cc0_35) == 40, "");
struct s_140386cc0_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[128];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386cc0_36) == 144, "");
struct s_140386cc0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5260];
    uint32_t f0x149c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386cc0_37) == 5280, "");
struct s_140386e50_0 {
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[20];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[56];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386e50_0) == 169, "");
struct s_140386e50_32 {
    uint8_t _pad_0x0[1320];
    uint64_t f0x528_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386e50_32) == 1328, "");
struct s_140387110_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387110_32) == 40, "");
struct s_1403871b0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403871b0_32) == 40, "");
struct s_1403871b0_33 {
    uint8_t _pad_0x0[132];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403871b0_33) == 136, "");
struct s_1403873b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403873b0_32) == 212, "");
struct s_1403873b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403873b0_33) == 21, "");
struct s_140387d20_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387d20_0) == 26, "");
struct s_140387d20_32 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[178];
    uint16_t f0x2af8_16;
    uint8_t f0x2afa_8;
    uint8_t _pad_0x2afb[345];
    uint16_t f0x2c54_16;
    uint8_t f0x2c56_8;
    uint8_t _pad_0x2c57[1];
    uint16_t f0x2c58_16;
    uint8_t f0x2c5a_8;
    uint8_t _pad_0x2c5b[1];
    uint16_t f0x2c5c_16;
    uint8_t f0x2c5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387d20_32) == 11359, "");
struct s_140387d20_34 {
    uint8_t _pad_0x0[357];
    uint8_t f0x165_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387d20_34) == 358, "");
struct s_140387d20_35 {
    uint8_t _pad_0x0[3105];
    uint8_t f0xc21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387d20_35) == 3106, "");
#define s_1403873b0_0 class_1461c2910
#define s_140387820_0 class_1461c2910

struct s_140386b90_0;
struct s_14000b5b0_32;
struct s_1400016d0_33;
struct s_140386e50_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_1403873b0_0 class_1461c2910
struct class_1461c2910;
struct s_14000c2f0_35;
struct s_140005030_32;
#define s_140387820_0 class_1461c2910
struct class_1461c2910;
struct s_1403873b0_32;
struct s_1403873b0_32;
struct s_140387d20_0;
struct s_1403873b0_32;
struct s_140787a70_0;

extern uint64_t g_1474f8ac8;
extern uint64_t g_1478aeec8;
extern uint8_t g_149e24bc0;
extern uint64_t g_149e24da0;
extern uint64_t g_149e24e00;
extern uint32_t g_14a9ad998;

int8_t sub_140386b20(void);
void sub_140386b90(struct s_140386b90_0 *a1, struct s_140386cc0_1 *a2);
void sub_140386cc0(struct s_140386cc0_0 *a1, struct s_140386cc0_1 *a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4);
void sub_140386e50(struct s_140386e50_0 *a1, struct s_140386e50_1 *a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4);
float sub_140387110(struct s_140387110_0 *a1);
float sub_1403871b0(struct s_1403871b0_0 *a1);
void sub_140387290(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_1403873b0(struct s_1403873b0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7);
void sub_140387760(void *a1, uint32_t a2, struct s_140787a70_0 *a3, void *a4);
int8_t sub_140387790(struct s_140387790_0 *a1, uint8_t a2);
void sub_1403877d0(struct s_1403877d0_0 *a1, void *a2, uint64_t a3);
void sub_140387820(struct s_140387820_0 *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7);
int8_t sub_140387af0(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_140387af0_3 *a4, uint32_t a5);
void sub_140387c00(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_140387c00_3 *a4, uint32_t a5);
uint64_t sub_140387cb0(uint128_t a1);
uint64_t sub_140387cc0(float a1);
void sub_140387d20(struct s_140387d20_0 *a1);

#ifdef __cplusplus
}
#endif
