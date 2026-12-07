#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141739470_0 s_140096f50_49
#define s_141739470_32 s_140003340_34
#define s_141739470_33 s_140164480_33
#define s_141739470_34 s_140164480_33
#define s_141739540_2 s_140040120_33
#define s_141739540_3 s_140004ce0_1
#define s_141739710_0 s_140063300_0
#define s_141739710_32 s_140014c20_0
#define s_141739710_33 s_1400f2190_33

#define FD_SLOTS_class_1461d1f98 \
    fn_t vf0_deleting_dtor;
struct class_1461d1f98_vtbl { FD_SLOTS_class_1461d1f98 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d1f98_vtbl) == 8, "");
#define FD_SLOTS_class_1461d1f90 FD_SLOTS_class_1461d1f98
struct class_1461d1f90_vtbl { FD_SLOTS_class_1461d1f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d1f90_vtbl) == 8, "");
#define FD_FIELDS_class_1461d1f98 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[16]; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t _pad_0x2e[2]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint16_t f0x2c_16; \
            uint8_t _pad1_0x2e[10]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_1461d1f98 { union { struct class_1461d1f98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d1f98 
#ifdef __cplusplus
struct class_1461d1f98 * ctor(void *a2, struct s_140040120_33 *a3, uint32_t a4); struct class_1461d1f98 * deleting_dtor(uint64_t a2, int8_t a3, uint128_t a4); void dtor(int8_t a2, int8_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d1f98) == 60, "");
#define FD_FIELDS_class_1461d1f90 FD_FIELDS_class_1461d1f98
struct class_1461d1f90 { union { struct class_1461d1f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d1f90 
#ifdef __cplusplus
struct class_1461d1f90 * deleting_dtor(uint64_t a2, int8_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d1f90) == 60, "");
struct s_141739540_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739540_0) == 16, "");

struct s_140096f50_49;
struct s_141739540_0;
struct s_140040120_33;
struct s_140004ce0_1;
struct s_140063300_0;

extern const uint8_t g_1461d1f90[];

uint64_t sub_141739470(struct s_141739470_0 *a1, uint32_t a2);
int32_t class_1463d0f20__vf1(uint64_t a1, uint32_t a2);
void *sub_141739540(struct s_141739540_0 *a1, uint32_t a2, struct s_141739540_2 *a3, struct s_141739540_3 *a4);
int32_t sub_141739710(struct s_141739710_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
