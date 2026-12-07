#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e9fd60_1 s_1400016d0_33
#define s_140e9fd60_2 s_1400016d0_33
#define s_140e9fea0_0 s_1400016d0_33
#define s_140ea02b0_1 s_1400016d0_33
#define s_140ea0a30_0 s_1400016d0_33
#define s_140ea02b0_32 s_14002cb00_35
#define s_140ea0a30_33 s_14002cb00_35
#define s_140e9fea0_32 s_14016a190_32
#define s_140ea05a0_32 s_140026270_2
#define s_140ea0f70_32 s_140004550_0
#define s_1405f0b70_0 s_14002cb00_35

struct s_140ea0a30_32 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[72];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0a30_32) == 220, "");

struct class_1462e6510;
struct s_14002cb00_35;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_145026220_0 class_146699e40
struct class_146699e40;

extern const uint8_t g_1465a8bf0[];

uint64_t sub_140e9fd60(void *a1, struct s_140e9fd60_1 *a2, struct s_140e9fd60_2 *a3, uint32_t a4, uint8_t a5, uint32_t a6);
int32_t sub_140e9fea0(struct s_140e9fea0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5);
int32_t sub_140ea02b0(struct class_1462e6510 *a1, struct s_140ea02b0_1 *a2, void *a3);
void sub_140ea05a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8);
int8_t sub_140ea0a30(struct s_140ea0a30_0 *a1, void *a2, void *a3, uint8_t a4);
void sub_140ea0f70(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7);
void sub_140ea1870(uint64_t a1, void *a2, struct s_145026220_0 *a3, struct s_1405f0b70_0 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
