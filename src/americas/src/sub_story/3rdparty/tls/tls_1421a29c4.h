#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421a29c4_0 s_14217f454_32
#define s_1421a32ed_2 s_14217f454_32
#define s_1421a3393_0 s_14217f454_32
#define s_1421a3453_2 s_14217f454_32
#define s_1421a352d_32 s_14217f454_32
#define s_1421a2b21_32 s_1421a2a53_0
#define s_1421a2f1a_0 s_140545f50_0
#define s_1421a2f1a_32 s_140244da0_34
#define s_1421a3243_0 s_14005b720_33
#define s_1421b1c35_0 s_140095710_34

struct s_1421a2a53_0 {
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421a2a53_0) == 112, "");

struct s_14217f454_32;
struct s_1421a2a53_0;
struct s_140545f50_0;
struct s_14005b720_33;
struct s_14217f454_32;
struct s_14217f454_32;
struct s_14217f454_32;
struct s_140095710_34;

extern const uint8_t g_14614ee20[];

int32_t sub_1421a29c4(struct s_1421a29c4_0 *a1, struct s_1421b1c35_0 *a2, uint32_t a3);
int32_t sub_1421a2a53(struct s_1421a2a53_0 *a1, void *a2, uint32_t a3, void *a4);
int32_t sub_1421a2b21(void *a1, uint32_t a2, struct s_1421b1c35_0 *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint8_t a8);
int32_t sub_1421a2eee(void *a1, uint32_t a2, struct s_1421b1c35_0 *a3, void *a4, uint64_t a5);
int32_t sub_1421a2f1a(struct s_1421a2f1a_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint8_t a9);
int32_t sub_1421a3215(struct s_1421a2f1a_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6);
int32_t sub_1421a3243(struct s_1421a3243_0 *a1, void *a2);
void sub_1421a327d(void *a1);
int32_t sub_1421a32ed(void *a1, uint32_t a2, struct s_1421a32ed_2 *a3, uint32_t a4);
int32_t sub_1421a3393(struct s_1421a3393_0 *a1);
int32_t sub_1421a344b(void *a1, uint32_t a2, struct s_1421a32ed_2 *a3);
int32_t sub_1421a3453(void *a1, uint32_t a2, struct s_1421a3453_2 *a3);
int32_t sub_1421a352d(void *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6);
int32_t sub_1421a363b(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
