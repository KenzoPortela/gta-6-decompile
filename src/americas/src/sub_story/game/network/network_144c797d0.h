#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c79a90_34 s_140240890_32
#define s_144c79df0_32 s_144c79a30_32
#define s_144c79a90_33 s_140001440_32
#define s_144c79a90_35 s_1401ff050_33
#define s_144c79c20_32 s_14023f840_35
#define s_144c79c20_33 s_14000b5b0_33
#define s_144c79d60_32 s_140001440_32
#define s_144c79df0_33 s_1408822a0_33
#define s_144c79df0_34 s_144c79d60_33
#define s_144c79ee0_32 s_14003d350_40
#define s_144c79ee0_33 s_140001440_32
#define s_144c79f60_32 s_1400019e0_34
#define s_144c79fe0_0 s_1400262f0_0
#define s_144c79fe0_32 s_140001440_34
#define s_1452da260_0 s_1400016d0_33

#define FD_SLOTS_class_146703320 FD_SLOTS_class_1463cd890
struct class_146703320_vtbl { FD_SLOTS_class_146703320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146703320_vtbl) == 392, "");
#define FD_FIELDS_class_146703320 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[16]; \
            uint32_t f0xc8_32; \
            union { uint32_t f0xcc_32; float f0xcc_f32; }; \
            uint8_t f0xd0_8; \
            uint8_t f0xd1_8; \
            uint8_t _pad_0xd2[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[48]; \
            uint64_t f0xc8_64; \
            uint16_t f0xd0_16; \
        }; \
    };
struct class_146703320 { union { struct class_146703320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146703320 
#ifdef __cplusplus
int32_t vf15(); int32_t vf43(struct s_140658030_1 *a2); struct class_146703320 * ctor(uint64_t a2); struct class_146703320 * deleting_dtor(uint32_t a2); uint64_t sub_144c79df0(struct s_1400016d0_33 *a2); uint64_t sub_144c79ee0(uint8_t a2); uint64_t vf16(); uint64_t vf40(); uint64_t vf41(); uint64_t vf44(); void dtor(); void sub_144c79d60(uint8_t a2); void sub_144c79f60(uint64_t a2); void vf3(uint64_t a2, uint8_t a3); void vf42(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146703320) == 216, "");
struct s_144c79a30_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c79a30_32) == 100, "");
struct s_144c79a90_32 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[23];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c79a90_32) == 84, "");
struct s_144c79d60_33 {
    uint8_t _pad_0x0[5584];
    uint32_t f0x15d0_32;
    uint8_t _pad_0x15d4[348];
    union { uint32_t f0x1730_32; float f0x1730_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c79d60_33) == 5940, "");
#define s_144c79950_32 class_1466857a0
#define s_144c79d60_0 class_146703320
#define s_144c79df0_0 class_146703320
#define s_144c79ee0_0 class_146703320
#define s_144c79f60_0 class_146703320

struct class_146703320;
struct s_140658030_1;
struct s_1400262f0_0;
struct s_1400016d0_33;

extern const uint8_t g_146703320[];

uint64_t sub_144c797d0(uint64_t a1);
struct class_146703320 *sub_144c79800(uint64_t a1, void *a2);
int8_t sub_144c79de0(uint32_t a1, uint32_t a2);
void sub_144c79fe0(struct s_144c79fe0_0 *a1);

#ifdef __cplusplus
}
#endif
