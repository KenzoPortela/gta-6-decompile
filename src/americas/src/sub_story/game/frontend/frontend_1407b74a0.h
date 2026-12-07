#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407b74c0_0 s_1405bb790_0
#define s_1407b74c0_1 s_140001440_32
#define s_1407b75e0_33 s_1400d0d50_35
#define s_1407b7640_2 s_1403c72a0_45
#define s_1407b7730_2 s_140005030_32

struct s_1407b75e0_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b75e0_32) == 2352, "");
struct s_1407b7640_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4560];
    uint32_t f0x11e8_32;
    uint8_t _pad_0x11ec[132];
    uint32_t f0x1270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7640_0) == 4724, "");
#define s_1407b74a0_0 class_14651f080

#define s_1407b74a0_0 class_14651f080
struct class_14651f080;
struct s_1405bb790_0;
struct s_140001440_32;
struct s_1407b7640_0;
struct s_1403c72a0_45;
struct s_140005030_32;

int8_t sub_1407b74a0(struct s_1407b74a0_0 *a1);
int8_t sub_1407b74c0(struct s_1407b74c0_0 *a1, struct s_1407b74c0_1 *a2);
int8_t sub_1407b7550(void *a1, void *a2, uint32_t a3, struct s_1407b7640_0 *a4);
int8_t sub_1407b7590(struct s_1407b7640_0 *a1, void *a2, uint32_t a3, void *a4);
void sub_1407b75e0(void *a1, void *a2, uint32_t a3);
int8_t sub_1407b7640(struct s_1407b7640_0 *a1, struct s_1407b7730_2 *a2, struct s_1407b7640_2 *a3);

#ifdef __cplusplus
}
#endif
