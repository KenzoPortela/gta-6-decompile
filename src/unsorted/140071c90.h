#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461dcb20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461dcb20_vtbl { FD_SLOTS_class_1461dcb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dcb20_vtbl) == 48, "");
#define FD_FIELDS_class_1461dcb20 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[4088]; \
            uint32_t f0x1008_32; \
            uint8_t _pad_0x100c[4]; \
            uint32_t f0x1010_32; \
            uint32_t f0x1014_32; \
            uint32_t f0x1018_32; \
            uint8_t _pad_0x101c[2120]; \
            union { uint32_t f0x1864_32; float f0x1864_f32; }; \
            uint8_t _pad_0x1868[108]; \
            uint32_t f0x18d4_32; \
            uint32_t f0x18d8_32; \
            uint8_t f0x18dc_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4104]; \
            uint64_t f0x1010_64; \
        }; \
    };
struct class_1461dcb20 { union { struct class_1461dcb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dcb20 
#ifdef __cplusplus
int16_t sub_144ed3c70(void *a2, struct s_140a6eb60_34 *a3, void *a4); int32_t vf1(); int32_t vf2(void *a2, struct s_14014ede0_33 *a3); int8_t sub_140071c90(uint64_t a2); int8_t sub_144ed3d80(uint32_t a2); int8_t sub_1450374a0(struct s_140221bf0_33 *a2, struct s_140a6eb60_34 *a3, uint32_t a4, uint64_t a5); struct class_1461dcb20 * deleting_dtor(uint32_t a2); uint64_t sub_1450376f0(uint32_t a2, float a3, struct s_140221bf0_33 *a4); void * sub_14211dbc0(); void sub_14484bae0(); void sub_1450372f0(uint32_t a2, void *a3, struct s_140a6eb60_34 *a4, uint64_t a5); void sub_1455a1fb0(uint32_t a2, void *a3, struct s_140a6eb60_34 *a4, uint64_t a5); void vf3(uint32_t a2); void vf4(int32_t a2, uint64_t a3, uint32_t a4); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dcb20) == 6365, "");
#define s_140071c90_0 class_1461dcb20

struct class_1461dcb20;


#ifdef __cplusplus
}
#endif
