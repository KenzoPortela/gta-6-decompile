#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#define s_140675d90_32 s_1400016d0_33
#define s_140675ea0_32 s_1400016d0_33
#define s_140675b60_32 s_140001440_32
#define s_140675b60_33 s_140213500_32
#define s_140675b60_36 s_1401f7500_64
#define s_140675b60_37 s_140351040_33
#define s_140675b60_38 s_140351040_33
#define s_140675f80_0 s_140675ea0_33
#define s_145311e80_0 s_1401013c0_1

#define FD_SLOTS_class_1461eff00 FD_SLOTS_class_1461efe00
struct class_1461eff00_vtbl { FD_SLOTS_class_1461eff00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461eff00_vtbl) == 160, "");
#define FD_FIELDS_class_1461eff00 FD_FIELDS_class_1461efe00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x270[400]; \
            uint32_t f0x400_32; \
            uint32_t f0x404_32; \
            uint8_t _pad_0x408[16]; \
            uint64_t f0x418_64; \
            uint8_t _pad_0x420[16]; \
            uint64_t f0x430_64; \
            uint8_t _pad_0x438[16]; \
            uint64_t f0x448_64; \
            uint8_t _pad_0x450[16]; \
            uint64_t f0x460_64;  \
            uint64_t f0x468_64;  \
            uint64_t f0x470_64;  \
            uint64_t f0x478_64;  \
            uint32_t f0x480_32; \
            uint32_t f0x484_32; \
            uint32_t f0x488_32; \
            uint32_t f0x48c_32; \
            uint8_t _pad_0x490[8]; \
            uint32_t f0x498_32; \
            uint32_t f0x49c_32; \
            uint32_t f0x4a0_32; \
            uint32_t f0x4a4_32; \
            uint8_t f0x4a8_8; \
            uint8_t _pad_0x4a9[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x270[400]; \
            uint64_t f0x400_64; \
            uint8_t _pad1_0x408[144]; \
            uint64_t f0x498_64; \
        }; \
    };
struct class_1461eff00 { union { struct class_1461eff00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461eff00 
#ifdef __cplusplus
int32_t vf1(); int8_t sub_1424ad550(uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6); struct class_1461eff00 * ctor(); struct class_1461eff00 * deleting_dtor(uint32_t a2); uint64_t vf13(uint64_t a2); uint64_t vf14(uint64_t a2); uint64_t vf3(struct s_1400016d0_33 *a2); uint64_t vf5(struct s_1400016d0_33 *a2); void * vf11(void *a2, int32_t a3); void * vf12(void *a2, uint64_t a3); void * vf18(void *a2, int32_t a3, float a4); void * vf19(void *a2, int32_t a3); void * vf7(void *a2); void * vf8(void *a2); void * vf9(void *a2); void dtor(); void vf4(struct class_1462e6510 *a2); void vf6(struct class_1462e6510 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461eff00) == 1200, "");
struct s_140675b60_34 {
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[6];
    uint8_t f0x116_8;
    uint8_t _pad_0x117[2];
    uint8_t f0x119_8;
    uint8_t f0x11a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140675b60_34) == 283, "");
struct s_140675b60_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[477];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140675b60_35) == 534, "");
struct s_140675ea0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7968];
    uint64_t f0x1f30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140675ea0_33) == 7992, "");
#define s_140675d90_0 class_1466508f0
#define s_140675ea0_0 class_1466508f0

struct class_1461efe00;
struct class_1466508f0;
struct s_140675ea0_33;
struct s_1401013c0_1;

extern const uint8_t g_1461efe00[];

void sub_140675d90(struct class_1466508f0 *a1);
void sub_140675e00(uint32_t a1);
uint64_t sub_140675e90(struct s_145311e80_0 *a1);
void sub_140675ea0(struct class_1466508f0 *a1);
void sub_140675f80(struct s_140675f80_0 *a1, struct class_1461efe00 *a2);

#ifdef __cplusplus
}
#endif
