#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_14454e340_32 s_14000bb80_34
#define s_14454e340_33 s_14000bb80_34

#define FD_SLOTS_class_14662a280 FD_SLOTS_class_1461d2110
struct class_14662a280_vtbl { FD_SLOTS_class_14662a280 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662a280_vtbl) == 288, "");
#define FD_FIELDS_class_14662a280 FD_FIELDS_class_1461d2110 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x668[184]; \
            uint32_t f0x720_32; \
            uint8_t _pad_0x724[12]; \
            uint32_t f0x730_32; \
            uint32_t f0x734_32; \
            uint64_t f0x738_64;  \
            uint8_t _pad_0x740[48]; \
            uint64_t f0x770_64; \
            uint8_t _pad_0x778[512]; \
            uint32_t f0x978_32; \
            uint8_t _pad_0x97c[4]; \
            uint64_t f0x980_64;  \
            uint8_t _pad_0x988[8]; \
            uint64_t f0x990_64; \
            uint32_t f0x998_32; \
            uint16_t f0x99c_16; \
            uint16_t f0x99e_16; \
            uint32_t f0x9a0_32; \
            uint8_t f0x9a4_8; \
            uint8_t _pad_0x9a5[11]; \
            uint64_t f0x9b0_64;  \
            uint8_t _pad_0x9b8[24]; \
            uint32_t f0x9d0_32; \
            uint32_t f0x9d4_32; \
            uint8_t _pad_0x9d8[1096]; \
            uint64_t f0xe20_64; \
            uint8_t _pad_0xe28[408]; \
            uint32_t f0xfc0_32; \
            uint8_t _pad_0xfc4[4]; \
            uint64_t f0xfc8_64;  \
            uint32_t f0xfd0_32; \
            uint32_t f0xfd4_32; \
            uint64_t f0xfd8_64;  \
            uint8_t _pad_0xfe0[48]; \
            uint64_t f0x1010_64; \
            uint8_t _pad_0x1018[512]; \
            uint32_t f0x1218_32; \
            uint8_t _pad_0x121c[4]; \
            union { uint32_t f0x1220_32; float f0x1220_f32; }; \
            union { uint32_t f0x1224_32; float f0x1224_f32; }; \
            union { uint32_t f0x1228_32; float f0x1228_f32; }; \
            union { uint32_t f0x122c_32; float f0x122c_f32; }; \
            uint32_t f0x1230_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x668[816]; \
            uint64_t f0x998_64; \
            uint8_t _pad1_0x9a0[48]; \
            uint64_t f0x9d0_64; \
        }; \
    };
struct class_14662a280 { union { struct class_14662a280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662a280 
#ifdef __cplusplus
int32_t vf1(); int8_t vf2(); struct class_14662a280 * ctor(uint64_t a2); struct class_14662a280 * deleting_dtor(uint32_t a2); struct s_1400dbe70_16 * vf29(); struct s_140318010_0 * vf33(); uint64_t vf15(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662a280) == 4660, "");
#define s_14454e230_32 class_146628a10
#define s_14454e710_32 class_146628a10

struct class_14662a280;

extern const uint8_t g_14662a280[];

uint64_t class_14662fa30__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_14454e2f0(void);
void *class_14662fa30__vf4(uint64_t a1, void *a2);
uint64_t class_14662fa30__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
