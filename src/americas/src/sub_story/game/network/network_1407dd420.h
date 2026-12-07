#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6f10.h"
#include "americas/src/sub_story/game/script/script_14293c520.h"
#define s_1407dd440_0 s_1403837e0_33

#define FD_SLOTS_class_146195668 \
    fn_t vf0_deleting_dtor;
struct class_146195668_vtbl { FD_SLOTS_class_146195668 } __attribute__((packed));
_Static_assert(sizeof(struct class_146195668_vtbl) == 8, "");
#define FD_SLOTS_class_1463012d0 FD_SLOTS_class_1463011f0
struct class_1463012d0_vtbl { FD_SLOTS_class_1463012d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463012d0_vtbl) == 216, "");
#define FD_SLOTS_class_1463013b0 FD_SLOTS_class_146301c90
struct class_1463013b0_vtbl { FD_SLOTS_class_1463013b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463013b0_vtbl) == 176, "");
#define FD_FIELDS_class_146195668 \
    union { uint64_t f0x8_64; struct class_146195668 *f0x8_p; }; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[16]; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[544]; \
    uint32_t f0x250_32; \
    uint8_t _pad_0x254[12]; \
    uint64_t f0x260_64;  \
    uint64_t f0x268_64;  \
    uint64_t f0x270_64; \
    uint64_t f0x278_64;  \
    uint64_t f0x280_64; \
    uint64_t f0x288_64; \
    uint32_t f0x290_32; \
    uint8_t _pad_0x294[8]; \
    uint32_t f0x29c_32; \
    union { uint64_t f0x2a0_64; struct class_1463012d0 *f0x2a0_p; }; \
    union { uint64_t f0x2a8_64; struct class_146301540 *f0x2a8_p; }; \
    uint64_t f0x2b0_64;  \
    uint8_t f0x2b8_8; \
    uint8_t _pad_0x2b9[7];
struct class_146195668 { union { struct class_146195668_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146195668 
#ifdef __cplusplus
int32_t sub_141d5ec00(void *a2); int32_t sub_141d77d90(void *a2); int32_t sub_141d77d90(void *a2, uint64_t x1); int32_t sub_14292cbe0(uint32_t a2); int32_t sub_14292ce20(uint32_t a2); int32_t sub_14292d0b0(void *a2); int32_t sub_14292e0c0(void *a2); struct class_146195668 * ctor(); struct class_146195668 * deleting_dtor(uint32_t a2); struct class_146195668 * sub_145b2afd0(void *a2); struct class_146195668 * sub_145b2afe0(void *a2); struct class_146195668 * sub_145b2aff0(void *a2); uint64_t sub_14292ced0(void *a2); void dtor(); void sub_1407dd440(); void sub_1407dd4f0(); void sub_14293ece0(); void sub_14293ee20(); void sub_14293f320(void *a2); void sub_145a3f200(uint64_t a2, uint64_t a3); void sub_145b2aec0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146195668) == 704, "");
#define FD_FIELDS_class_1463012d0 FD_FIELDS_class_1463011f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64;  \
            uint8_t _pad_0x68[4056]; \
            uint32_t f0x1040_32; \
            uint32_t f0x1044_32; \
            uint64_t f0x1048_64;  \
            uint8_t _pad_0x1050[8]; \
            uint32_t f0x1058_32; \
            uint32_t f0x105c_32; \
            uint64_t f0x1060_64;  \
            uint8_t _pad_0x1068[4]; \
            uint32_t f0x106c_32; \
            uint32_t f0x1070_32; \
            uint8_t _pad_0x1074[100]; \
            uint64_t f0x10d8_64;  \
            uint64_t f0x10e0_64;  \
            uint64_t f0x10e8_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x58[4072]; \
            uint64_t f0x1040_64; \
        }; \
    };
struct class_1463012d0 { union { struct class_1463012d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463012d0 
#ifdef __cplusplus
float vf19(void *a2); int32_t vf1(uint64_t a2); int32_t vf14(void *a2); int32_t vf15(uint64_t a2); int32_t vf16(uint64_t a2); int32_t vf23(void *a2, void *a3); int32_t vf24(void *a2, void *a3); int32_t vf25(uint64_t a2); int32_t vf26(void *a2); int32_t vf6(void *a2); struct class_1463012d0 * ctor(); struct class_1463012d0 * deleting_dtor(uint32_t a2); uint64_t vf18(void *a2); uint64_t vf2(uint32_t a2); uint64_t vf20(uint64_t a2, uint64_t a3); uint64_t vf21(uint64_t a2, uint64_t a3); uint64_t vf22(void *a2, struct s_140003fc0_0 *a3); void dtor(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463012d0) == 4336, "");
#define FD_FIELDS_class_1463013b0 FD_FIELDS_class_146301c90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint8_t _pad_0x50[32]; \
            uint16_t f0x70_16; \
            uint8_t f0x72_8; \
            uint8_t _pad_0x73[1]; \
            uint32_t f0x74_32; \
            uint8_t f0x78_8; \
            uint8_t f0x79_8; \
            uint8_t f0x7a_8; \
            uint8_t _pad_0x7b[5]; \
            uint64_t f0x80_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[105]; \
            uint8_t f0x71_8; \
            uint8_t _pad1_0x72[6]; \
            uint16_t f0x78_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[105]; \
            uint16_t f0x71_16; \
        }; \
    };
struct class_1463013b0 { union { struct class_1463013b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463013b0 
#ifdef __cplusplus
int32_t vf1(struct s_141ce6e20_1 *a2); int32_t vf10(void *a2, uint64_t a3, uint64_t a4); int32_t vf11(void *a2); int32_t vf12(void *a2); int32_t vf13(void *a2); int32_t vf20(void *a2, void *a3); int32_t vf7(void *a2, struct s_1429330d0_2 *a3, uint64_t a4); int32_t vf9(void *a2, uint64_t a3, uint64_t a4); int8_t vf5(); int8_t vf6(); int8_t vf8(void *a2); struct class_1463013b0 * ctor(); struct class_1463013b0 * deleting_dtor(uint32_t a2); uint64_t vf16(void *a2); uint64_t vf17(void *a2); uint64_t vf18(void *a2, struct s_140003fc0_0 *a3); uint64_t vf19(void *a2, struct s_140003fc0_0 *a3); void dtor(); void vf2(); void vf21(uint64_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463013b0) == 136, "");
#define s_1407dd4f0_0 class_146195668

struct class_146195668;
struct class_1463012d0;
struct class_1463013b0;

extern uint64_t g_147f00510;

void sub_1407dd420(void);

#ifdef __cplusplus
}
#endif
