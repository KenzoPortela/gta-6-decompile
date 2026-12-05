#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402bbd90_33 s_1400016d0_33
#define s_1402bc050_32 s_1400016d0_33
#define s_1402bbd90_34 s_14002fc40_0
#define s_1402bbf80_0 s_14026c9d0_0
#define s_1402bbd90_0 s_1402bbcf0_0
#define s_1402bc050_0 s_1402bbcf0_0
#define s_1402bbd90_32 s_1402bbcf0_32
#define s_1400b25e0_0 s_14004d4a0_0
#define s_1411da5c0_0 s_14094b290_0

struct s_1402bbf60_0 {
    uint8_t _pad_0x0[17077];
    uint8_t f0x42b5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bbf60_0) == 17078, "");
struct s_1402bbf70_0 {
    uint8_t _pad_0x0[17164];
    uint64_t f0x430c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bbf70_0) == 17172, "");

struct s_14004d4a0_0;
struct s_1402bbcf0_0;
struct s_1402bbf60_0;
struct s_1402bbf70_0;
struct s_14026c9d0_0;
struct s_1402bbcf0_0;
struct s_14094b290_0;

extern const uint8_t g_1465c48d8[];

void sub_1402bbd90(struct s_1402bbd90_0 *a1);
void sub_1402bbf50(struct s_1411da5c0_0 *a1);
void sub_1402bbf60(struct s_1402bbf60_0 *a1);
void sub_1402bbf70(struct s_1402bbf70_0 *a1);
void sub_1402bbf80(struct s_1402bbf80_0 *a1, struct s_1400b25e0_0 *a2, uint8_t a3);
void sub_1402bc050(struct s_1402bc050_0 *a1);

#ifdef __cplusplus
}
#endif
