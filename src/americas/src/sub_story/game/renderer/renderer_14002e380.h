#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#define s_14002e380_32 s_1400016d0_33

#define FD_SLOTS_class_146535930 FD_SLOTS_class_146208640
struct class_146535930_vtbl { FD_SLOTS_class_146535930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146535930_vtbl) == 1568, "");
#define FD_FIELDS_class_146535930 FD_FIELDS_class_146208640 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x1c0_32; \
            uint32_t f0x1c4_32; \
            uint64_t f0x1c8_64;  \
            union { uint32_t f0x1d0_32; float f0x1d0_f32; }; \
            uint32_t f0x1d4_32; \
            uint32_t f0x1d8_32; \
            uint32_t f0x1dc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c0[16]; \
            uint64_t f0x1d0_64; \
        }; \
    };
struct class_146535930 { union { struct class_146535930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146535930 
#ifdef __cplusplus
float vf102(struct class_14651ccc0 *a2); float vf103(struct class_14651ccc0 *a2); float vf150(int16_t a2); float vf152(int16_t a2); float vf154(int16_t a2); float vf156(int16_t a2); float vf158(int16_t a2); float vf160(int16_t a2); float vf162(int16_t a2); float vf167(); int32_t vf114(); int32_t vf120(struct s_1438de230_1 *a2, struct s_14069b400_1 *a3); int32_t vf122(struct s_14000e2a0_37 *a2, uint64_t a3); int32_t vf141(); int32_t vf170(); int32_t vf182(); int32_t vf2(struct s_141bc1680_1 *a2); int32_t vf30(); int32_t vf44(struct s_140aecac0_1 *a2, void *a3); int32_t vf45(struct s_140f45c90_1 *a2); int32_t vf98(struct s_140c62a40_1 *a2, void *a3); int32_t vf99(uint64_t a2, uint32_t a3, uint128_t a4); int8_t vf100(struct s_140014c20_0 *a2); int8_t vf134(uint64_t a2); int8_t vf145(int16_t a2); int8_t vf146(int16_t a2); int8_t vf169(); int8_t vf177(); int8_t vf187(int16_t a2); int8_t vf189(); int8_t vf191(); int8_t vf192(uint32_t a2); int8_t vf57(struct s_14002cd70_0 *a2); int8_t vf62(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint32_t a10, uint32_t a11); int8_t vf65(struct s_14002cd70_0 *a2); int8_t vf80(); int8_t vf9(); int8_t vf97(struct s_142689eb0_1 *a2); struct class_146535930 * ctor(struct s_14063a460_1 *a2); struct class_146535930 * deleting_dtor(uint32_t a2); struct s_140001440_32 * vf107(struct s_140004330_32 *a2); uint128_t vf8(uint64_t a2, uint64_t a3, uint64_t a4); uint64_t vf105(struct s_14022a990_33 *a2, void *a3); uint64_t vf106(); uint64_t vf108(void *a2); uint64_t vf109(struct s_140936030_1 *a2, struct s_140095710_34 *a3); uint64_t vf110(uint64_t a2, uint64_t a3); uint64_t vf139(uint8_t a2); uint64_t vf140(); uint64_t vf147(uint64_t a2); uint64_t vf164(int16_t a2, uint8_t a3); uint64_t vf168(int16_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8); uint64_t vf175(void *a2); uint64_t vf180(); uint64_t vf181(); uint64_t vf193(uint64_t a2); uint64_t vf194(); uint64_t vf46(uint64_t a2); uint64_t vf55(); uint64_t vf63(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9); uint64_t vf64(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9); uint64_t vf81(); uint64_t vf86(struct s_14001b020_1 *a2); void * vf115(void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9); void * vf117(void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9); void * vf12(void *a2); void vf101(struct s_140e76e50_1 *a2, uint64_t a3); void vf113(void *a2); void vf116(int32_t a2, void *a3, struct class_14651ccc0 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8); void vf119(struct s_142063480_1 *a2); void vf135(uint32_t a2); void vf136(struct s_14095ed30_1 *a2, uint64_t a3); void vf137(uint64_t a2, uint64_t a3); void vf142(uint64_t a2); void vf148(int16_t a2); void vf178(); void vf179(uint32_t a2); void vf183(void *a2, struct s_14002cd70_0 *a3, uint64_t a4); void vf184(void *a2); void vf185(uint32_t a2, uint64_t a3); void vf186(int16_t a2, void *a3, void *a4, uint32_t a5); void vf69(); void vf84(uint32_t a2, uint16_t a3, void *a4, uint64_t a5, uint64_t a6); void vf87(struct s_14001b020_1 *a2); void vf96();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146535930) == 480, "");

struct class_146535930;


#ifdef __cplusplus
}
#endif
