#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#define s_14072cfb0_0 s_14006eb50_1
#define s_14072d020_32 s_14041e7b0_33
#define s_14072d490_0 s_14072d330_0
#define s_1409b9690_2 s_1405ab720_37
#define s_14543a8a0_2 s_1405ab720_37

#define FD_SLOTS_class_14667cf40 FD_SLOTS_class_14667aee0
struct class_14667cf40_vtbl { FD_SLOTS_class_14667cf40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667cf40_vtbl) == 136, "");
#define FD_FIELDS_class_14667cf40 FD_FIELDS_class_14667aee0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38e[2]; \
            uint32_t f0x390_32; \
            uint32_t f0x394_32; \
            uint32_t f0x398_32; \
            uint8_t _pad_0x39c[4]; \
            uint32_t f0x3a0_32; \
            uint32_t f0x3a4_32; \
            uint32_t f0x3a8_32; \
            uint8_t _pad_0x3ac[68]; \
            union { uint32_t f0x3f0_32; float f0x3f0_f32; }; \
            union { uint32_t f0x3f4_32; float f0x3f4_f32; }; \
            uint32_t f0x3f8_32; \
            uint32_t f0x3fc_32; \
            uint32_t f0x400_32; \
            union { uint32_t f0x404_32; float f0x404_f32; }; \
            union { uint32_t f0x408_32; float f0x408_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38e[106]; \
            uint64_t f0x3f8_64; \
        }; \
    };
struct class_14667cf40 { union { struct class_14667cf40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667cf40 
#ifdef __cplusplus
float vf13(); float vf14(); struct class_14667cf40 * deleting_dtor(uint32_t a2); uint128_t vf15(void *a2); uint128_t vf16(void *a2); uint64_t vf6(struct s_1405ab720_37 *a2, void *a3); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667cf40) == 1036, "");
struct s_14072d330_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[30];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072d330_0) == 80, "");
#define s_14072cfb0_1 class_14667ad00

struct class_146208640;
struct class_14667cf40;
struct class_14667cfd0;
struct s_14006eb50_1;
#define s_14072cfb0_1 class_14667ad00
struct class_14667ad00;
struct s_14072d330_0;
struct s_14072d330_0;
struct s_1405ab720_37;
struct s_1405ab720_37;

uint64_t sub_14072cfb0(struct s_14072cfb0_0 *a1, struct s_14072cfb0_1 *a2);
int8_t class_14667cf40__vf2(struct class_14667cf40 *self, struct s_14543a8a0_2 *a2, void *a3);
uint64_t sub_14072d330(struct s_14072d330_0 *a1, void *a2, uint64_t a3);
float sub_14072d490(struct s_14072d490_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
