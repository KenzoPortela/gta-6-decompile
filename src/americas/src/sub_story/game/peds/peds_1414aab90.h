#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#define s_1414aac70_1 s_1406b19e0_16
#define s_1414aac70_32 s_140003730_35
#define s_1414aaca0_3 s_14008d700_34
#define s_1414aadb0_32 s_1400ffb50_32

#define FD_SLOTS_class_14630a370 FD_SLOTS_class_146186550
struct class_14630a370_vtbl { FD_SLOTS_class_14630a370 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630a370_vtbl) == 136, "");
#define FD_FIELDS_class_14630a370 FD_FIELDS_class_146186550 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x480_32; \
            uint32_t f0x484_32; \
            uint64_t f0x488_64;  \
            uint8_t _pad_0x490[224]; \
            uint64_t f0x570_64;  \
            uint8_t _pad_0x578[32]; \
            uint64_t f0x598_64;  \
            uint8_t _pad_0x5a0[40]; \
            uint64_t f0x5c8_64;  \
            uint8_t _pad_0x5d0[136]; \
            uint64_t f0x658_64;  \
            uint32_t f0x660_32; \
            uint8_t _pad_0x664[4]; \
            uint16_t f0x668_16; \
            uint16_t f0x66a_16; \
            uint16_t f0x66c_16; \
            uint16_t f0x66e_16; \
            uint32_t f0x670_32; \
            uint32_t f0x674_32; \
            uint64_t f0x678_64;  \
            uint64_t f0x680_64; \
            uint64_t f0x688_64; \
            uint64_t f0x690_64; \
            uint32_t f0x698_32; \
            uint32_t f0x69c_32; \
            uint64_t f0x6a0_64;  \
            uint32_t f0x6a8_32; \
            uint32_t f0x6ac_32; \
            uint64_t f0x6b0_64;  \
            uint32_t f0x6b8_32; \
            uint32_t f0x6bc_32; \
            uint64_t f0x6c0_64;  \
            uint32_t f0x6c8_32; \
            uint32_t f0x6cc_32; \
            uint64_t f0x6d0_64;  \
            uint64_t f0x6d8_64;  \
            uint64_t f0x6e0_64;  \
            uint32_t f0x6e8_32; \
            uint32_t f0x6ec_32; \
            uint32_t f0x6f0_32; \
            uint8_t f0x6f4_8; \
            uint8_t f0x6f5_8; \
            uint8_t f0x6f6_8; \
            uint8_t _pad_0x6f7[1]; \
            uint32_t f0x6f8_32; \
            uint32_t f0x6fc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x480[482]; \
            uint16_t f0x662_16; \
            uint8_t _pad1_0x664[132]; \
            uint64_t f0x6e8_64; \
        }; \
    };
struct class_14630a370 { union { struct class_14630a370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630a370 
#ifdef __cplusplus
int32_t vf3(void *a2); struct class_14630a370 * ctor(); struct class_14630a370 * deleting_dtor(uint32_t a2); void * vf16(); void sub_1429d04d0(uint32_t a2, uint32_t a3); void sub_1429e0890(uint8_t a2, uint8_t a3); void sub_1429e0b10(); void sub_1429eb630(); void sub_1429eb630(uint64_t x1); void sub_1429ed710(); void sub_1456a92c0(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630a370) == 1792, "");
struct s_1414aab90_32 {
    uint8_t _pad_0x0[1648];
    uint32_t f0x670_32;
    uint8_t _pad_0x674[4];
    uint64_t f0x678_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aab90_32) == 1664, "");
#define s_1414aab90_0 class_146308330
#define s_1414aaca0_1 class_146308330

struct class_146308330;
struct s_1406b19e0_16;
struct s_14008d700_34;

extern uint8_t g_14696215c[];
extern uint64_t g_147bc4d70;

void sub_1414aac70(void *a1, struct s_1414aac70_1 *a2, void *a3, uint16_t a4);
void sub_1414aaca0(uint16_t a1, struct class_146308330 *a2, uint16_t a3, struct s_1414aaca0_3 *a4);
int8_t sub_1414aad10(void *a1);
void sub_1414aadb0(uint32_t a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
