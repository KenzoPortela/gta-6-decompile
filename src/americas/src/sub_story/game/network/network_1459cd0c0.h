#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459cd560_33 s_1416a5010_32
#define s_1459cd0c0_33 s_141cb42b0_0
#define s_1459cd0c0_34 s_141cb42b0_0
#define s_1459cd0c0_32 s_141cb49b0_0
#define s_1459cd4a0_0 s_141cb49b0_0
#define s_1459cd500_0 s_141cb49b0_0
#define s_1459cd0c0_35 s_141cb49b0_32
#define s_1459cd500_32 s_141cb49b0_32
#define s_1459cd0c0_37 s_140183fc0_32
#define s_1459cd450_33 s_140001550_33
#define s_1459cd680_33 s_140052c00_37

struct s_1459cd450_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459cd450_0) == 88, "");
struct s_1459cd450_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459cd450_32) == 56, "");
#define s_1459cd560_32 class_1463d8f28
#define s_1459cd680_32 class_1463d8f28
#define s_1459cd560_0 class_1463d8fe0
#define s_1459cd680_0 class_1463d8fe0
#define s_1459cd0c0_36 class_146719da0

struct class_1463d8fe0;
struct s_1459cd450_0;
struct s_141cb49b0_0;
struct s_141cb49b0_0;

int8_t sub_1459cd3f0(uint32_t a1, uint32_t a2);
int32_t sub_1459cd420(uint32_t a1, uint32_t a2);
float sub_1459cd450(struct s_1459cd450_0 *a1);
void sub_1459cd4a0(struct s_1459cd4a0_0 *a1, void *a2);
uint64_t sub_1459cd500(struct s_1459cd500_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_1459cd560(struct class_1463d8fe0 *a1);
void sub_1459cd680(struct class_1463d8fe0 *a1);

#ifdef __cplusplus
}
#endif
