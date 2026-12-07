#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"

#define FD_SLOTS_class_14619e180 FD_SLOTS_class_14630d900
struct class_14619e180_vtbl { FD_SLOTS_class_14619e180 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619e180_vtbl) == 200, "");
#define FD_FIELDS_class_14619e180 FD_FIELDS_class_14630d900 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint16_t f0x6c_16; \
            uint8_t _pad_0x6e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[32]; \
            union { uint64_t f0x48_64; struct class_14630d900 *f0x48_p; }; \
            uint8_t _pad1_0x50[23]; \
            uint8_t f0x67_8; \
            uint8_t _pad1_0x68[5]; \
            uint8_t f0x6d_8; \
        }; \
    };
struct class_14619e180 { union { struct class_14619e180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619e180 
#ifdef __cplusplus
int32_t vf18(struct s_1418601e0_35 *a2); int8_t vf20(); struct class_14619e180 * ctor(void *a2); struct class_14619e180 * deleting_dtor(uint32_t a2); struct s_141c89b50_16 * vf13(); uint64_t sub_1422beda0(struct s_140004ce0_1 *a2); uint64_t sub_14235b900(struct class_14619e180 *a2); uint64_t sub_142a50af0(struct class_14630d900 *a2); uint64_t vf1(void *a2); uint64_t vf12(struct s_140481920_32 *a2); uint64_t vf14(struct s_1418601e0_35 *a2); uint64_t vf15(struct s_1418601e0_35 *a2); uint64_t vf16(struct s_1418601e0_35 *a2); uint64_t vf17(struct s_1418601e0_35 *a2); uint64_t vf19(struct s_1418601e0_35 *a2); uint64_t vf21(uint32_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6); uint64_t vf22(uint32_t a2, void *a3); uint64_t vf23(uint32_t a2, uint8_t a3); uint64_t vf24(uint32_t a2, uint8_t a3); uint64_t vf4(struct s_14583f9b0_1 *a2); void sub_1422bd7a0(); void sub_1422be930(); void sub_1422bebe0(void *a2); void sub_1422beed0(struct s_140004ce0_1 *a2); void sub_1422bef40(); void sub_1422bef90(); void sub_1422befd0(); void sub_14583fe00(uint8_t a2); void vf11(); void vf5(); void vf6(); void vf7(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619e180) == 112, "");

struct class_14619e180;

uint64_t sub_1422bd6b0(void *a1, uint32_t a2);
uint64_t sub_1422bd6f0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
