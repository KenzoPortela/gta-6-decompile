#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_140fdb110_33 s_140001440_32
#define s_140fdb110_34 s_140001440_32
#define s_140fdb5a0_0 s_1401b62c0_32
#define s_140fdb690_32 s_140001440_32
#define s_140fdb690_33 s_14003eee0_32
#define s_140fdb690_34 s_140001440_32
#define s_140fdb690_35 s_140032520_53
#define s_140fdb690_36 s_14035af40_32
#define s_140fdb690_37 s_140001440_32
#define s_140fdb9a0_32 s_1405ef460_32

#define FD_SLOTS_class_1461d81c0 FD_SLOTS_class_1461d2110
struct class_1461d81c0_vtbl { FD_SLOTS_class_1461d81c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d81c0_vtbl) == 288, "");
#define FD_FIELDS_class_1461d81c0 FD_FIELDS_class_1461d2110 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x668[72]; \
            uint32_t f0x6b0_32; \
            uint8_t _pad_0x6b4[12]; \
            uint32_t f0x6c0_32; \
            uint32_t f0x6c4_32; \
            uint64_t f0x6c8_64;  \
            uint8_t _pad_0x6d0[48]; \
            uint64_t f0x700_64; \
            uint8_t _pad_0x708[512]; \
            uint32_t f0x908_32; \
            uint8_t _pad_0x90c[20]; \
            uint64_t f0x920_64; \
            uint32_t f0x928_32; \
            uint16_t f0x92c_16; \
            uint16_t f0x92e_16; \
            uint32_t f0x930_32; \
            uint8_t f0x934_8; \
            uint8_t _pad_0x935[3]; \
            uint32_t f0x938_32; \
            uint32_t f0x93c_32; \
            uint64_t f0x940_64;  \
            uint64_t f0x948_64; \
            uint32_t f0x950_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x668[720]; \
            uint64_t f0x938_64; \
            uint8_t _pad1_0x940[12]; \
            uint32_t f0x94c_32; \
        }; \
    };
struct class_1461d81c0 { union { struct class_1461d81c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d81c0 
#ifdef __cplusplus
struct class_1461d81c0 * ctor(uint64_t a2); struct class_1461d81c0 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); uint64_t vf29(); void vf2(); void vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d81c0) == 2388, "");
struct s_140fdb110_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdb110_35) == 24, "");
struct s_140fdb110_36 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdb110_36) == 32, "");
struct s_140fdba40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdba40_0) == 40, "");
#define s_140fdb690_0 class_1461d81c0
#define s_140fdb110_32 class_1465fb480

struct class_1461d81c0;
struct s_1401b62c0_32;
struct s_140fdba40_0;

extern uint8_t g_1475a0b60[];
extern uint8_t g_1475a0b6c;

float sub_140fdb5a0(struct s_140fdb5a0_0 *a1, void *a2);
void sub_140fdb690(struct class_1461d81c0 *a1);
void *sub_140fdb9a0(uint32_t a1);
int8_t sub_140fdb9f0(void *a1, void *a2);
void sub_140fdba40(struct s_140fdba40_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
