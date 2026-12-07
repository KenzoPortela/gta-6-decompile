#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#define s_145756610_0 s_145756580_0
#define s_145756660_0 s_145756580_0
#define s_145756580_32 s_14007f130_32
#define s_1457565d0_0 s_1400df830_33
#define s_1457565f0_0 s_140032520_53
#define s_1457566d0_32 s_140001550_32
#define s_1457566d0_33 s_140003a10_33
#define s_1457566d0_34 s_140003fc0_33
#define s_1457566d0_35 s_140003a10_33
#define s_1406e4b60_1 s_1400016d0_33

#define FD_SLOTS_class_1466cd0b0 FD_SLOTS_class_1466cd890
struct class_1466cd0b0_vtbl { FD_SLOTS_class_1466cd0b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd0b0_vtbl) == 136, "");
#define FD_FIELDS_class_1466cd0b0 FD_FIELDS_class_1466cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[8]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint16_t f0x4c_16; \
            uint8_t _pad_0x4e[2]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[28]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[36]; \
            uint64_t f0x50_64; \
        }; \
    };
struct class_1466cd0b0 { union { struct class_1466cd0b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cd0b0 
#ifdef __cplusplus
struct class_1466cd0b0 * ctor(struct s_1400016d0_33 *a2); struct class_1466cd0b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd0b0) == 112, "");
struct s_145756580_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[2];
            uint8_t f0x6_8;
            uint8_t _pad_0x7[193];
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[48];
            uint64_t f0x100_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint8_t f0x2_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145756580_0) == 264, "");

struct class_1466cd0b0;
struct s_1400016d0_33;
struct s_145756580_0;
struct s_1400df830_33;
struct s_140032520_53;
struct s_145756580_0;
struct s_145756580_0;

extern const uint8_t g_1466cd0b0[];

void sub_145756580(struct s_145756580_0 *a1, uint32_t a2);
void sub_1457565d0(struct s_1457565d0_0 *a1, uint32_t a2);
void sub_1457565f0(struct s_1457565f0_0 *a1, uint32_t a2);
void sub_145756610(struct s_145756610_0 *a1);
void sub_145756660(struct s_145756660_0 *a1);
struct class_1466cd0b0 *sub_145756690(struct s_1406e4b60_1 *a1);

#ifdef __cplusplus
}
#endif
