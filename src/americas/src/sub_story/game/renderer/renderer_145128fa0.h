#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145129280_16 s_140797890_16
#define s_145128ff0_32 s_140450750_35
#define s_145129140_1 s_140b2f600_37
#define s_145129280_32 s_140118050_0
#define s_145129500_2 s_140006c10_32
#define s_145129500_32 s_142a3ea30_2

struct s_145128fa0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[328];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145128fa0_0) == 344, "");
struct s_145128ff0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[680];
            uint32_t f0x2a8_32;
            uint32_t f0x2ac_32;
            uint8_t _pad_0x2b0[12];
            uint8_t f0x2bc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[680];
            uint64_t f0x2a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145128ff0_0) == 701, "");
struct s_145128ff0_2 {
    uint8_t _pad_0x0[744];
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145128ff0_2) == 752, "");
#define s_145128ff0_1 class_1462e6510
#define s_145129280_0 class_146699e40

struct class_1462e6510;
struct s_145128fa0_0;
struct s_145128ff0_0;
#define s_145128ff0_1 class_1462e6510
struct class_1462e6510;
struct s_145128ff0_2;
struct s_140b2f600_37;
#define s_145129280_0 class_146699e40
struct class_146699e40;
struct s_140006c10_32;

extern uint8_t g_14a9d7bb0[];
extern uint32_t g_14a9d7bb4;
extern uint8_t g_14a9d7bb8[];
extern uint8_t g_14a9d7bc8[];
extern uint8_t g_14a9d7bd0[];
extern uint8_t g_14a9d7bd4[];

void sub_145128fa0(struct s_145128fa0_0 *a1, struct s_145128ff0_1 *a2);
void sub_145128ff0(struct s_145128ff0_0 *a1, struct s_145128ff0_1 *a2, struct s_145128ff0_2 *a3);
void sub_145129140(struct class_1462e6510 *a1, struct s_145129140_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_145129280(struct s_145129280_0 *a1, void *a2, int32_t a3);
int32_t sub_145129500(uint64_t a1, float a2, struct s_145129500_2 *a3, void *a4, uint8_t a5);
uint64_t sub_1451297d0(void);
uint64_t sub_1451297e0(void);

#ifdef __cplusplus
}
#endif
