#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#define s_141391700_32 s_140001550_32
#define s_141391700_33 s_140003a10_33
#define s_141391700_34 s_140003fc0_33
#define s_141391700_35 s_140003a10_33

#define FD_SLOTS_class_146706f70 FD_SLOTS_class_146712b10
struct class_146706f70_vtbl { FD_SLOTS_class_146706f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146706f70_vtbl) == 504, "");
#define FD_FIELDS_class_146706f70 FD_FIELDS_class_146712b10 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x158_64;  \
            uint8_t _pad_0x160[16]; \
            uint64_t f0x170_64;  \
            uint64_t f0x178_64; \
            uint8_t f0x180_8; \
            uint8_t _pad_0x181[7]; \
            uint64_t f0x188_64; \
            uint64_t f0x190_64;  \
            uint32_t f0x198_32; \
            uint8_t _pad_0x19c[4]; \
            uint64_t f0x1a0_64; \
            uint8_t _pad_0x1a8[16]; \
            uint32_t f0x1b8_32; \
            uint8_t _pad_0x1bc[4]; \
            uint64_t f0x1c0_64; \
            uint32_t f0x1c8_32; \
            uint8_t f0x1cc_8; \
            uint8_t _pad_0x1cd[3]; \
            uint64_t f0x1d0_64;  \
            uint64_t f0x1d8_64;  \
            uint64_t f0x1e0_64; \
            uint8_t f0x1e8_8; \
            uint8_t _pad_0x1e9[15]; \
            uint64_t f0x1f8_64;  \
            uint8_t _pad_0x200[8]; \
            uint64_t f0x208_64;  \
            uint8_t f0x210_8; \
            uint8_t _pad_0x211[3]; \
            uint32_t f0x214_32; \
            uint64_t f0x218_64;  \
            uint64_t f0x220_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x158[143]; \
            uint32_t f0x1e7_32; \
            uint8_t _pad1_0x1eb[37]; \
            uint64_t f0x210_64; \
            uint8_t _pad1_0x218[12]; \
            uint32_t f0x224_32; \
        }; \
    };
struct class_146706f70 { union { struct class_146706f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146706f70 
#ifdef __cplusplus
int32_t vf14(); int32_t vf18(); int32_t vf31(); int8_t vf49(struct s_140a22260_1 *a2); struct class_146706f70 * ctor(uint64_t a2); struct class_146706f70 * deleting_dtor(uint32_t a2); struct s_14007cb10_16 * vf53(); struct s_140082520_32 * vf52(); uint64_t vf15(struct s_14023cbc0_0 *a2); uint64_t vf3(uint64_t a2, uint8_t a3); uint64_t vf44(uint64_t a2); void dtor(); void sub_144c5e090(); void sub_144c5e490(); void sub_144c5e490(uint64_t x1); void sub_144c5e500(struct s_1400016d0_33 *a2); void vf16(); void vf40(uint64_t a2, uint64_t a3); void vf41(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146706f70) == 552, "");

struct class_146706f70;

extern const uint8_t g_146706f70[];
extern const uint8_t g_146707170[];

struct class_146706f70 *sub_1413916d0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
