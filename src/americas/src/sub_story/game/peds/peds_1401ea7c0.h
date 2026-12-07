#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"

#define FD_SLOTS_class_1463445a0 FD_SLOTS_class_146342a00
struct class_1463445a0_vtbl { FD_SLOTS_class_1463445a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463445a0_vtbl) == 1368, "");
#define FD_FIELDS_class_1463445a0 FD_FIELDS_class_146342a00
struct class_1463445a0 { union { struct class_1463445a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463445a0 
#ifdef __cplusplus
int32_t vf135(); int32_t vf136(); int32_t vf137(); int32_t vf138(); int32_t vf142(); int32_t vf143(); int32_t vf148(); int32_t vf151(); int32_t vf166(void *a2, void *a3); int32_t vf167(struct s_141109dd0_1 *a2); int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(uint32_t a2); int32_t vf87(); int8_t vf18(); int8_t vf21(); int8_t vf75(struct s_140afd4b0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4); struct class_1463445a0 * ctor(uint32_t a2, struct s_1411e4d50_1 *a3, uint128_t a4); struct class_1463445a0 * ctor_2(struct class_1463445a0 *a2); struct class_1463445a0 * deleting_dtor(uint32_t a2); struct class_1463445a0 * vf4(); uint64_t vf132(struct s_140001440_32 *a2); uint64_t vf134(); uint64_t vf146(); uint64_t vf153(uint8_t a2); uint64_t vf156(uint32_t a2); uint64_t vf160(); uint64_t vf163(); uint64_t vf31(); void vf152(uint64_t a2, uint64_t a3, struct s_140d92a10_33 *a4); void vf162(); void vf165(struct s_1411d3c30_0 *a2); void vf168(struct s_1413f98f0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463445a0) == 2936, "");
struct s_1401ea7c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[376];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[68];
            uint32_t f0x1e0_32;
            uint8_t _pad_0x1e4[155];
            uint8_t f0x27f_8;
            uint8_t _pad_0x280[3];
            uint8_t f0x283_8;
            uint8_t _pad_0x284[12];
            uint32_t f0x290_32;
            uint8_t _pad_0x294[220];
            uint8_t f0x370_8;
            uint8_t _pad_0x371[1];
            uint8_t f0x372_8;
            uint8_t _pad_0x373[17];
            uint32_t f0x384_32;
            uint32_t f0x388_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[481];
            uint8_t f0x1e1_8;
            uint8_t _pad1_0x1e2[418];
            uint64_t f0x384_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ea7c0_0) == 908, "");

struct class_1463445a0;

int32_t sub_1401ea7c0(struct class_1463445a0 *a1);

#ifdef __cplusplus
}
#endif
