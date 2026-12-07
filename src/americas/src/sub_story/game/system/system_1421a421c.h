#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421a4438_0 s_140244da0_34
#define s_1421a444a_0 s_1421a43c3_2
#define s_14216ad54_0 s_14216ab4f_0
#define s_1421b3f5f_1 s_14217f454_32

struct s_1421a43c3_2 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421a43c3_2) == 113, "");
struct s_1421a4523_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421a4523_0) == 113, "");

struct s_14216ab4f_0;
struct s_1421a43c3_2;
struct s_140244da0_34;
struct s_1421a43c3_2;
struct s_1421a4523_0;
struct s_14217f454_32;

extern const v256_t g_145f42be0;
extern const uint8_t g_14614eee0[];

int32_t sub_1421a421c(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5);
int32_t sub_1421a4283(uint64_t a1, void *a2, struct s_1421b3f5f_1 *a3, struct s_14216ad54_0 *a4);
int32_t sub_1421a4373(struct s_14216ad54_0 *a1, uint32_t a2, void *a3);
int32_t sub_1421a43c3(struct s_14216ad54_0 *a1, uint32_t a2, struct s_1421a43c3_2 *a3);
int32_t sub_1421a4438(struct s_1421a4438_0 *a1, uint64_t a2);
int32_t sub_1421a444a(struct s_1421a444a_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);
int32_t sub_1421a4523(struct s_1421a4523_0 *a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
