#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_1443041c0_33 s_140212fd0_33
#define s_1443041c0_32 s_140214df0_32
#define s_144304000_32 s_14004d0b0_0
#define s_1443041c0_34 s_1400535c0_34
#define s_1443041c0_35 s_140073030_34
#define s_1443041c0_36 s_140064f50_2
#define s_1443041c0_37 s_140213530_1
#define s_1443041c0_38 s_140213530_1
#define s_1443041c0_39 s_140213530_1
#define s_144304520_32 s_14002fb50_34
#define s_1443045f0_32 s_14002dec0_2
#define s_1443045f0_33 s_1402ab5e0_0
#define s_1443045f0_34 s_140002320_36
#define s_144304780_0 s_140014c20_0
#define s_144304780_32 s_140001440_34
#define s_144304800_0 s_140014c20_0
#define s_144304800_32 s_140001440_34
#define s_1443048a0_0 s_140006c10_32
#define s_1443048d0_0 s_1400699b0_34
#define s_1443048e0_0 s_1401af4e0_32
#define s_1443048f0_0 s_140505b60_39
#define s_144304900_32 s_140007210_32
#define s_144304900_33 s_1400019e0_34
#define s_144304a70_32 s_14031c590_0
#define s_144304a90_32 s_14031c590_0
#define s_144304a90_33 s_140001440_34
#define s_144304b00_2 s_1401aded0_32
#define s_144304b00_33 s_1400019e0_34
#define s_144304b00_34 s_140003340_34

#define FD_SLOTS_class_1465c84a0 FD_SLOTS_class_14647da00 \
    fn_t vf13;
struct class_1465c84a0_vtbl { FD_SLOTS_class_1465c84a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c84a0_vtbl) == 112, "");
#define FD_FIELDS_class_1465c84a0 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[72]; \
            uint8_t f0x88_8; \
            uint8_t f0x89_8; \
            uint8_t f0x8a_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[88]; \
            uint16_t f0x88_16; \
        }; \
    };
struct class_1465c84a0 { union { struct class_1465c84a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c84a0 
#ifdef __cplusplus
int32_t vf13(); struct class_1465c84a0 * ctor(struct class_1465c9880 *a2, void *a3); struct class_1465c84a0 * vf3(uint32_t a2); uint64_t vf6(); void ctor_2(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c84a0) == 139, "");
struct s_144304900_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144304900_1) == 16, "");
struct s_144304a90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144304a90_0) == 16, "");
struct s_144304b00_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144304b00_32) == 16, "");
struct s_144304ef0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144304ef0_32) == 17, "");
#define s_144304900_0 class_1465c84a0
#define s_144303f20_32 class_146628a10
#define s_1443040f0_32 class_146628a10

struct class_1462e6510;
struct class_1465c84a0;
struct class_1465c9880;
struct s_140014c20_0;
struct s_140014c20_0;
struct s_140006c10_32;
struct s_1400699b0_34;
struct s_1401af4e0_32;
struct s_140505b60_39;
struct s_144304900_1;
struct s_144304a90_0;
struct s_1401aded0_32;

extern const uint8_t g_1465c84a0[];

int8_t class_1465c9880__vf5(uint64_t a1, uint32_t a2);
void *class_1465c9880__vf6(uint64_t a1, void *a2);
int8_t class_1465c84a0__vf0(uint64_t a1, uint32_t a2);
void *class_1465c84a0__vf1(uint64_t a1, void *a2);
void sub_144304780(struct s_144304780_0 *a1);
void sub_144304800(struct s_144304800_0 *a1);
void sub_144304880(void *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_1443048a0(struct s_1443048a0_0 *a1);
void sub_1443048d0(struct s_1443048d0_0 *a1);
void sub_1443048e0(struct s_1443048e0_0 *a1);
void sub_1443048f0(struct s_1443048f0_0 *a1);
void sub_144304900(struct class_1465c84a0 *a1, struct s_144304900_1 *a2);
void sub_144304a70(void *a1, uint32_t a2);
void sub_144304a90(struct s_144304a90_0 *a1, uint32_t a2, uint64_t a3);
void sub_144304b00(uint32_t a1, void *a2, struct s_144304b00_2 *a3, uint64_t a4, uint64_t a5);
void sub_144304c20(struct class_1462e6510 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5);
void sub_144304ef0(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
