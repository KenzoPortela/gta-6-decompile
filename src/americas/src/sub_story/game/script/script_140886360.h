#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#define s_140886360_37 s_14033f050_33
#define s_140886360_32 s_140001550_32
#define s_140886360_33 s_1401aded0_32
#define s_140886360_34 s_140003a10_33
#define s_140886360_35 s_140003fc0_33
#define s_140886360_38 s_1400019e0_34
#define s_140886360_39 s_140001440_34
#define s_140886650_0 s_1400016d0_33
#define s_14131b190_0 s_1400016d0_33

#define FD_SLOTS_class_1463b7370 FD_SLOTS_class_1463b72e0
struct class_1463b7370_vtbl { FD_SLOTS_class_1463b7370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b7370_vtbl) == 40, "");
#define FD_FIELDS_class_1463b7370 FD_FIELDS_class_1463b72e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x160_32; \
            uint32_t f0x164_32; \
            uint32_t f0x168_32; \
            uint8_t f0x16c_8; \
            uint8_t _pad_0x16d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x160_64; \
            uint8_t _pad1_0x168[4]; \
            uint32_t f0x16c_32; \
        }; \
    };
struct class_1463b7370 { union { struct class_1463b7370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b7370 
#ifdef __cplusplus
int32_t vf3(); struct class_1463b7370 * ctor(); struct class_1463b7370 * ctor(uint64_t x1); void * vf4(void *a2); void ctor_2(struct class_1463b7370 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b7370) == 368, "");
struct s_140886360_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[132];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[12];
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[1];
    uint16_t f0xa6_16;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140886360_36) == 180, "");
#define s_140886360_1 class_14626b050
#define s_140886360_0 class_1463b7340

struct class_1463b7370;
#define s_140886360_1 class_14626b050
struct class_14626b050;
struct s_1400016d0_33;
struct s_1400016d0_33;

struct class_1463b7370 *sub_140886360(struct class_1463b7370 *a1, struct s_140886360_1 *a2, struct s_140886650_0 *a3, struct s_14131b190_0 *a4);

#ifdef __cplusplus
}
#endif
