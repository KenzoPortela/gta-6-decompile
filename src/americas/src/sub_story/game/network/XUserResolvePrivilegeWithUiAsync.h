#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#define s_143dafe80_0 s_1403db590_0
#define s_143db0960_0 s_1403db590_0
#define s_143db0380_32 s_1400095e0_35
#define s_143db0380_33 s_140007210_32
#define s_143db0ba0_1 s_141d0cf50_1

#define FD_SLOTS_class_14654f490 FD_SLOTS_class_14654d990
struct class_14654f490_vtbl { FD_SLOTS_class_14654f490 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654f490_vtbl) == 160, "");
#define FD_FIELDS_class_14654f490 FD_FIELDS_class_14654d990 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x1b0_64; \
            uint64_t f0x1b8_64;  \
            uint32_t f0x1c0_32; \
            uint32_t f0x1c4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1b0[16]; \
            uint64_t f0x1c0_64; \
        }; \
    };
struct class_14654f490 { union { struct class_14654f490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654f490 
#ifdef __cplusplus
int8_t vf18(); struct class_14654f490 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654f490) == 456, "");
struct s_143daff60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[96];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143daff60_0) == 112, "");
struct s_143db0530_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143db0530_0) == 132, "");
#define s_143db0460_0 class_14654f490
#define s_143db0700_32 class_146568df0

struct class_14654d2c0;
struct class_14654f490;
struct s_1403db590_0;
struct s_143daff60_0;
struct s_143db0530_0;
struct s_1403db590_0;
struct s_141d0cf50_1;

extern const uint8_t g_14654d2c0[];
extern const uint8_t g_14654f490[];
extern const uint8_t g_14654fc34[];
extern uint8_t g_1498c127c[];

uint64_t sub_143dafe80(struct s_143dafe80_0 *a1);
int8_t sub_143dafec0(void *a1, int32_t a2);
int8_t sub_143daff10(void *a1, int32_t a2);
int32_t sub_143daff60(struct s_143daff60_0 *a1, uint32_t a2, uint8_t a3);
int32_t sub_143db0360(uint32_t a1);
int32_t sub_143db0380(void *a1, uint32_t a2);
int8_t sub_143db0460(struct class_14654f490 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5);
uint64_t sub_143db0530(struct s_143db0530_0 *a1);
void sub_143db05e0(void *a1, int32_t a2, uint32_t a3);
uint64_t class_14654f490__vf7(void);
uint64_t class_14654f490__vf8(void);
uint64_t class_14654f490__vf9(void);
int32_t sub_143db08f0(uint8_t a1, uint64_t a2);
uint64_t sub_143db0960(struct s_143db0960_0 *a1);
int32_t sub_143db09f0(void *a1);
int8_t sub_143db0ba0(void *a1, struct s_143db0ba0_1 *a2);
void sub_143db0bd0(void *a1);

#ifdef __cplusplus
}
#endif
