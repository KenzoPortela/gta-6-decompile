#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#define s_1410a30b0_32 s_14004a9e0_33

#define FD_SLOTS_class_146324580 FD_SLOTS_class_1461d20e0
struct class_146324580_vtbl { FD_SLOTS_class_146324580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324580_vtbl) == 48, "");
#define FD_FIELDS_class_146324580 FD_FIELDS_class_1461d20e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t _pad_0x2d[279]; \
            uint32_t f0x144_32; \
            uint64_t f0x148_64;  \
            uint64_t f0x150_64;  \
            uint16_t f0x158_16; \
            uint16_t f0x15a_16; \
            uint8_t _pad_0x15c[4]; \
            uint64_t f0x160_64;  \
            uint16_t f0x168_16; \
            uint16_t f0x16a_16; \
            uint8_t _pad_0x16c[4]; \
            uint64_t f0x170_64;  \
            uint16_t f0x178_16; \
            uint16_t f0x17a_16; \
            uint8_t _pad_0x17c[4]; \
            uint64_t f0x180_64;  \
            uint16_t f0x188_16; \
            uint16_t f0x18a_16; \
            uint8_t _pad_0x18c[4]; \
            uint64_t f0x190_64;  \
            uint16_t f0x198_16; \
            uint16_t f0x19a_16; \
            uint8_t _pad_0x19c[4]; \
            uint64_t f0x1a0_64;  \
            uint16_t f0x1a8_16; \
            uint16_t f0x1aa_16; \
            uint8_t _pad_0x1ac[4]; \
            uint64_t f0x1b0_64; \
            uint32_t f0x1b8_32; \
            uint8_t _pad_0x1bc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[304]; \
            uint32_t f0x158_32; \
            uint8_t _pad1_0x15c[12]; \
            uint32_t f0x168_32; \
            uint8_t _pad1_0x16c[12]; \
            uint32_t f0x178_32; \
            uint8_t _pad1_0x17c[12]; \
            uint32_t f0x188_32; \
            uint8_t _pad1_0x18c[12]; \
            uint32_t f0x198_32; \
            uint8_t _pad1_0x19c[12]; \
            uint32_t f0x1a8_32; \
            uint8_t _pad1_0x1ac[14]; \
            uint16_t f0x1ba_16; \
        }; \
    };
struct class_146324580 { union { struct class_146324580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324580 
#ifdef __cplusplus
int32_t vf3(void *a2, uint32_t a3); int8_t vf4(struct s_1410a30b0_1 *a2, uint32_t a3); struct class_146324580 * ctor(struct s_1410a3630_1 *a2, uint8_t a3, void *a4); struct class_146324580 * deleting_dtor(uint32_t a2); void * vf1(void *a2); void dtor(); void vf2(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324580) == 448, "");
struct s_1410a30b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a30b0_1) == 136, "");

struct class_146324580;
struct s_1410a30b0_1;


#ifdef __cplusplus
}
#endif
