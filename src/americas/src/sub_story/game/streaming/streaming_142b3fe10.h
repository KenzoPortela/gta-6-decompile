#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b41250_0 s_140aec2a0_0
#define s_142b404d0_32 s_140576380_34
#define s_142b40870_32 s_140001550_32
#define s_142b40870_33 s_14004cb50_0
#define s_142b40870_35 s_140003a10_33
#define s_142b40870_37 s_140003a10_33
#define s_142b40870_39 s_1400b3550_70
#define s_142b40870_40 s_140003a10_33
#define s_142b40870_41 s_1400095a0_32
#define s_142b40870_42 s_1400095a0_32
#define s_142b40870_43 s_140001550_33
#define s_142b40870_44 s_1400b8f40_32
#define s_142b41000_32 s_140005030_32
#define s_142b41000_33 s_1400fb700_33
#define s_142b41000_34 s_1400fb700_33
#define s_142b41250_2 s_14006be10_32
#define s_142b41250_32 s_140001550_32
#define s_142b41250_33 s_140003a10_33
#define s_142b41250_34 s_140004390_34
#define s_142b41420_32 s_140001550_32
#define s_142b41420_33 s_14004cb50_0
#define s_142b41420_34 s_140005030_32
#define s_142b41420_35 s_140003a10_33
#define s_142b41420_36 s_140003a10_33
#define s_142b41420_37 s_1404e20c0_32
#define s_142b41420_38 s_140003a10_33

struct s_142b40870_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b40870_1) == 24, "");
struct s_142b40870_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b40870_34) == 5248, "");
struct s_142b40870_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b40870_36) == 24, "");
struct s_142b40870_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b40870_38) == 16, "");

struct s_142b40870_1;
struct s_140aec2a0_0;
struct s_14006be10_32;

void sub_142b3fe10(uint32_t a1, void *a2);
void sub_142b404d0(uint32_t a1);
void sub_142b40870(uint32_t a1, struct s_142b40870_1 *a2);
int32_t sub_142b40f10(void);
void sub_142b41000(uint32_t a1, void *a2);
void sub_142b41250(struct s_142b41250_0 *a1, uint32_t a2, struct s_142b41250_2 *a3, uint32_t a4, uint64_t a5);
void sub_142b41420(uint32_t a1);
void sub_142b41780(uint32_t a1, uint64_t a2);
int32_t sub_142b417b0(void);

#ifdef __cplusplus
}
#endif
