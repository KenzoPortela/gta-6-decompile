#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#define s_1403c8350_32 s_1400019e0_34
#define s_1403c8350_33 s_1400019e0_34

#define FD_SLOTS_class_1463b57f0 FD_SLOTS_class_1463b4f30 \
    fn_t vf139; \
    fn_t vf140;
struct class_1463b57f0_vtbl { FD_SLOTS_class_1463b57f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b57f0_vtbl) == 1128, "");
#define FD_FIELDS_class_1463b57f0 FD_FIELDS_class_1463b4f30 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2944[4]; \
            uint8_t f0x2948_8; \
            uint8_t f0x2949_8; \
            uint8_t f0x294a_8; \
            uint8_t f0x294b_8; \
            uint8_t f0x294c_8; \
            uint8_t _pad_0x294d[3]; \
            uint32_t f0x2950_32; \
            uint8_t _pad_0x2954[4]; \
            uint64_t f0x2958_64;  \
            uint32_t f0x2960_32; \
            uint32_t f0x2964_32; \
            uint32_t f0x2968_32; \
            uint32_t f0x296c_32; \
            uint64_t f0x2970_64;  \
            uint64_t f0x2978_64;  \
            uint32_t f0x2980_32; \
            uint32_t f0x2984_32; \
            uint32_t f0x2988_32; \
            uint8_t _pad_0x298c[32]; \
            uint32_t f0x29ac_32; \
            uint32_t f0x29b0_32; \
            uint8_t _pad_0x29b4[4]; \
            uint64_t f0x29b8_64;  \
            uint64_t f0x29c0_64; \
            uint64_t f0x29c8_64; \
            uint64_t f0x29d0_64; \
            uint64_t f0x29d8_64; \
            uint32_t f0x29e0_32; \
            uint8_t _pad_0x29e4[4]; \
            uint64_t f0x29e8_64;  \
            uint32_t f0x29f0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2944[4]; \
            uint32_t f0x2948_32; \
            uint8_t _pad1_0x294c[28]; \
            uint64_t f0x2968_64; \
            uint8_t _pad1_0x2970[60]; \
            uint64_t f0x29ac_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x2944[4]; \
            uint64_t f0x2948_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x2944[6]; \
            uint16_t f0x294a_16; \
        }; \
    };
struct class_1463b57f0 { union { struct class_1463b57f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b57f0 
#ifdef __cplusplus
int32_t vf113(); int32_t vf119(struct s_1400016d0_33 *a2, struct s_1401013c0_1 *a3); int32_t vf120(struct s_1400016d0_33 *a2, struct s_1401013c0_1 *a3, uint8_t a4); int32_t vf123(uint64_t a2, uint64_t a3); int32_t vf124(); int32_t vf127(); int32_t vf129(); int32_t vf131(); int32_t vf136(); int32_t vf140(); int32_t vf15(); int32_t vf23(struct s_140de5aa0_34 *a2); int32_t vf36(uint64_t a2); int32_t vf42(); int32_t vf47(); int32_t vf72(); int32_t vf79(); int32_t vf82(void *a2); int32_t vf83(); int32_t vf84(); int32_t vf87(); int32_t vf90(); int32_t vf93(); int32_t vf98(uint64_t a2); int8_t sub_142fbb790(); int8_t vf100(struct s_140001440_32 *a2, struct s_1400016d0_33 *a3); int8_t vf107(); int8_t vf108(uint32_t a2); int8_t vf12(); int8_t vf138(void *a2, uint64_t a3, uint32_t a4); int8_t vf139(void *a2); int8_t vf19(); int8_t vf29(uint64_t a2); int8_t vf32(struct s_1400016d0_33 *a2); int8_t vf37(); int8_t vf38(); int8_t vf58(); int8_t vf60(); int8_t vf73(); int8_t vf76(); int8_t vf8(struct s_1426b1470_0 *a2, uint32_t a3); struct class_1463b57f0 * ctor(); struct class_1463b57f0 * ctor_3(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4); struct class_1463b57f0 * vf3(uint32_t a2); struct class_1463b5c60 * vf5(uint8_t a2); struct s_1409983f0_32 * vf80(struct s_1409983f0_32 *a2); uint64_t vf105(); uint64_t vf109(); uint64_t vf11(); uint64_t vf110(); uint64_t vf115(); uint64_t vf122(); uint64_t vf133(); uint64_t vf137(); uint64_t vf14(); uint64_t vf33(); uint64_t vf34(); uint64_t vf4(); uint64_t vf45(); uint64_t vf46(uint64_t a2); uint64_t vf50(struct s_141c68280_0 *a2, uint32_t a3); uint64_t vf51(); uint64_t vf62(); uint64_t vf9(struct s_1401013c0_1 *a2, struct s_1401013c0_1 *a3, uint8_t a4); uint64_t vf91(); uint64_t vf96(); uint64_t vf97(); void ctor_2(); void vf103(); void vf104(); void vf114(struct s_140213530_1 *a2); void vf116(uint64_t a2); void vf130(); void vf132(); void vf134(); void vf135(uint64_t a2); void vf17(uint8_t a2); void vf21(struct s_142fb96b0_1 *a2, uint8_t a3, uint64_t a4); void vf28(uint64_t a2, void *a3); void vf35(struct s_1419c18b0_0 *a2, struct s_1419c18b0_0 *a3); void vf40(); void vf41(); void vf44(struct s_1402018a0_1 *a2, struct s_1400016d0_33 *a3); void vf49(uint32_t a2, uint32_t a3); void vf52(uint64_t a2); void vf55(); void vf57(uint64_t a2, uint64_t a3, uint128_t a4); void vf59(); void vf61(struct s_1400016d0_33 *a2, uint8_t a3, uint8_t a4); void vf64(struct s_142fbb4d0_1 *a2); void vf70(); void vf95(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b57f0) == 10740, "");
#define s_1403c8350_0 class_1463b57f0

#define s_1403c8350_0 class_1463b57f0
struct class_1463b57f0;

uint64_t sub_1403c8350(struct s_1403c8350_0 *a1);

#ifdef __cplusplus
}
#endif
