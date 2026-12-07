#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"

#define FD_SLOTS_class_14619cf10 FD_SLOTS_class_14630f060
struct class_14619cf10_vtbl { FD_SLOTS_class_14619cf10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619cf10_vtbl) == 488, "");
#define FD_FIELDS_class_14619cf10 FD_FIELDS_class_14630f060 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x158_64;  \
            uint32_t f0x160_32; \
            uint8_t _pad_0x164[4]; \
            uint64_t f0x168_64; \
            uint32_t f0x170_32; \
            uint8_t f0x174_8; \
            uint8_t _pad_0x175[3]; \
            uint64_t f0x178_64;  \
            uint32_t f0x180_32; \
            union { uint32_t f0x184_32; float f0x184_f32; }; \
            union { uint32_t f0x188_32; float f0x188_f32; }; \
            uint8_t _pad_0x18c[12]; \
            union { uint32_t f0x198_32; float f0x198_f32; }; \
            uint8_t f0x19c_8; \
            uint8_t _pad_0x19d[3]; \
            uint8_t f0x1a0_8; \
            uint8_t _pad_0x1a1[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x158[68]; \
            uint32_t f0x19c_32; \
        }; \
    };
struct class_14619cf10 { union { struct class_14619cf10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619cf10 
#ifdef __cplusplus
struct class_14619cf10 * ctor(); struct class_14619cf10 * deleting_dtor(uint32_t a2); struct s_14020fcb0_36 * vf26(); void sub_1422cd340(struct s_14052fd40_0 *a2); void sub_1422cd490(struct s_1400016d0_33 *a2, uint128_t a3); void sub_1422cd6a0(uint128_t a2); void vf16(struct s_141d578c0_1 *a2); void vf25();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619cf10) == 424, "");
struct s_1422ccbf0_1 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[8];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ccbf0_1) == 368, "");

struct class_14619cf10;
struct s_1422ccbf0_1;

extern const uint8_t g_14619cf10[];
extern const uint8_t g_14619d0f8[];
extern const uint8_t g_14619d108[];
extern const uint8_t g_14619d118[];
extern const uint8_t g_14619d128[];
extern const uint8_t g_14619d138[];
extern uint8_t g_146858c5c[];
extern uint8_t g_146858c60[];

struct class_14619cf10 *sub_1422ccbb0(void);
void sub_1422ccbe0(uint64_t a1, struct class_14619cf10 *a2);
void sub_1422ccbf0(uint64_t a1, struct s_1422ccbf0_1 *a2);
uint64_t sub_1422ccc20(uint64_t a1, uint32_t a2);
uint64_t sub_1422ccc40(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
