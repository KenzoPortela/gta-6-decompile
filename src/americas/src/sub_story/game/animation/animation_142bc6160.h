#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc6160_32 s_14005d3e0_42
#define s_142bc6160_33 s_140a9d040_1
#define s_142bc6410_32 s_14056f5c0_33
#define s_142bc6550_33 s_140040120_33
#define s_142bc6a00_32 s_140057970_32
#define s_142bc6a00_33 s_140057970_32
#define s_142bc6e90_1 s_140040120_33
#define s_142bc6e90_32 s_140a9d040_1
#define s_142bc6e90_33 s_140040120_33
#define s_142bc73e0_32 s_140123730_33

struct s_142bc6550_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc6550_32) == 16, "");
struct s_142bc6a00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc6a00_0) == 17, "");

struct s_142bc6a00_0;
struct s_140040120_33;

void sub_142bc6160(void);
void sub_142bc6410(void);
void sub_142bc6550(void);
void sub_142bc6a00(struct s_142bc6a00_0 *a1, void *a2);
void sub_142bc6df0(void);
void sub_142bc6e50(uint32_t a1);
void sub_142bc6e80(void *a1, struct s_142bc6e90_1 *a2);
void sub_142bc6e90(void *a1, struct s_142bc6e90_1 *a2);
void sub_142bc73e0(void *a1);

#ifdef __cplusplus
}
#endif
