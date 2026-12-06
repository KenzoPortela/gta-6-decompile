#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408ec360_0 s_140038300_0
#define s_1408ec360_32 s_140038300_32
#define s_1408ec280_16 s_140003fc0_33
#define s_1408ec280_32 s_140001550_32
#define s_1408ec280_33 s_140003a10_33
#define s_1408ec280_34 s_140003fc0_33
#define s_1408ec2f0_32 s_140001550_32
#define s_1408ec2f0_34 s_140003a10_33
#define s_1408ec2f0_35 s_140003fc0_33
#define s_1406bd090_1 s_140038300_0
#define s_1406bd160_1 s_140536a70_1
#define s_140536a70_1 s_140037f30_1
#define s_144f01450_0 s_1402112f0_0

struct s_1408ec2f0_33 {
    uint8_t _pad_0x0[4836];
    uint32_t f0x12e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ec2f0_33) == 4840, "");
#define s_1408ec200_1 class_1462fd890

struct class_1462fd890;
struct s_140038300_0;
struct s_140037f30_1;
struct s_140038300_0;
struct s_1402112f0_0;

int8_t sub_1408ec200(struct s_1406bd090_1 *a1, struct class_1462fd890 *a2);
int8_t sub_1408ec210(struct s_1406bd090_1 *a1, uint8_t a2);
void sub_1408ec280(void *a1, uint32_t a2);
void sub_1408ec2f0(struct s_144f01450_0 *a1, void *a2);
uint64_t sub_1408ec350(struct s_1408ec360_0 *a1, struct s_1406bd160_1 *a2);
uint64_t sub_1408ec360(struct s_1408ec360_0 *a1, struct s_1406bd160_1 *a2);

#ifdef __cplusplus
}
#endif
