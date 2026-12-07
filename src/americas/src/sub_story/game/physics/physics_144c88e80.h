#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c89630_35 s_1400016d0_33
#define s_144c89630_36 s_1408fe640_0
#define s_144c89480_0 s_144c89020_32
#define s_144c89630_33 s_144c89020_32
#define s_144c89020_33 s_1400cb830_32
#define s_144c89320_32 s_144c89020_34
#define s_144c89020_35 s_1400019e0_34
#define s_144c89320_33 s_140001440_34
#define s_144c89400_32 s_140001440_34
#define s_144c89480_32 s_140001550_32
#define s_144c89480_33 s_14000e2a0_40
#define s_144c89480_34 s_140001440_32
#define s_144c89480_35 s_140003a10_33
#define s_144c89480_36 s_140003fc0_33
#define s_144c89630_32 s_140001550_32
#define s_144c89630_34 s_144c39e40_32
#define s_144c89630_37 s_140003a10_33
#define s_144c89630_38 s_140003fc0_33

#define FD_SLOTS_class_146700090 FD_SLOTS_class_1463cd890
struct class_146700090_vtbl { FD_SLOTS_class_146700090 } __attribute__((packed));
_Static_assert(sizeof(struct class_146700090_vtbl) == 392, "");
#define FD_SLOTS_class_146700220 FD_SLOTS_class_1463cd890
struct class_146700220_vtbl { FD_SLOTS_class_146700220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146700220_vtbl) == 392, "");
#define FD_FIELDS_class_146700090 FD_FIELDS_class_1463cd890
struct class_146700090 { union { struct class_146700090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146700090 
#ifdef __cplusplus
struct class_146700090 * ctor(uint64_t a2); void vf40(); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146700090) == 152, "");
#define FD_FIELDS_class_146700220 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[16]; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint32_t f0xd0_32; \
            uint8_t f0xd4_8; \
            uint8_t f0xd5_8; \
            uint8_t _pad_0xd6[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[52]; \
            uint64_t f0xcc_64; \
            uint16_t f0xd4_16; \
        }; \
    };
struct class_146700220 { union { struct class_146700220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146700220 
#ifdef __cplusplus
struct class_146700220 * ctor(uint64_t a2); struct class_146700220 * deleting_dtor(uint32_t a2); uint64_t sub_144c89320(); uint64_t vf40(); uint64_t vf41(); uint64_t vf44(); void vf42(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146700220) == 216, "");
struct s_144c89020_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[256];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c89020_32) == 276, "");
struct s_144c89020_34 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[2];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c89020_34) == 96, "");
struct s_144c89200_32 {
    uint8_t _pad_0x0[89];
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[2];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c89200_32) == 96, "");
#define s_144c89320_0 class_146700220

struct class_1463cd890;
struct class_146700090;
struct class_146700220;
struct s_144c89020_32;

extern const uint8_t g_146700090[];
extern const uint8_t g_146700220[];

uint64_t sub_144c88e80(uint64_t a1);
struct class_146700220 *sub_144c88eb0(uint64_t a1, void *a2);
int32_t class_146700220__vf6(void);
uint64_t sub_144c89400(uint32_t a1, uint8_t a2);
void sub_144c89480(struct s_144c89480_0 *a1, uint32_t a2, uint8_t a3);
uint64_t sub_144c89560(uint64_t a1);
struct class_146700090 *sub_144c89590(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
